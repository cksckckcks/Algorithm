import java.util.PriorityQueue

data class Road(
    val dest: Int,
    val time: Int,
    val loss: Int,
)

data class Dest(
    val now: Int,
    val totalTime: Int,
    val totalLoss: Int,
)


fun main() {
    // 뗏목 두께, 섬 개수, 바닷길 수
    val (k, n, m) = readln().split(" ").map { it.toInt() }

    val roads = Array(n + 1) {
        mutableListOf<Road>()
    } 

    repeat(m) {
        val (a, b, t, h) = readln().split(" ").map { it.toInt() }

        roads[a].add(Road(b, t, h))
        roads[b].add(Road(a, t, h))
    }

    val (start, end) = readln().split(" ").map { it.toInt() }

    // 지금 위치, 걸린 시간, 깎인 뗏목 값
    val pq = PriorityQueue<Dest>(
        compareBy<Dest> { it.totalTime }
            .thenBy { it.totalLoss }
            .thenBy { it.now }
    )
    val dist = Array(n + 1) { Array(k + 1) { Int.MAX_VALUE } }

    var ans = -1

    dist[start][k] = 0
    pq.add(Dest(start, 0, 0))

    while (pq.isNotEmpty()) {
        val (now, time, cnt) = pq.poll()


        if (now == end) {
            ans = time

            break
        }
        
        for (road in roads[now]) {
            val newTime = road.time + time
            val newLoss = road.loss + cnt

            if (newLoss >= k) continue

            if (dist[road.dest][k - newLoss] > newTime) {
                pq.add(Dest(road.dest, newTime, newLoss))
                dist[road.dest][k - newLoss] = newTime
            }
        }
    }

    println(ans)
}
