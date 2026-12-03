
fun main() {
    val n = readln().toInt()

    val stations = Array(n + 1) { mutableListOf<Int>() }
    val degree = Array(n + 1) { 0 }

    repeat(n) {
        val (start, end) = readln().split(" ").map { it.toInt() }

        stations[start].add(end)
        stations[end].add(start)

        degree[start]++
        degree[end]++
    }

    val q = ArrayDeque<Int>()
    
    for (i in 1..n) {
        if (degree[i] == 1) q.addLast(i)
    }

    // 순환선만 남겨보자 (degree가 1인 것만 계속 지우기 반복)

    while (q.isNotEmpty()) {
        val now = q.removeFirst()

        for (i in stations[now]) {
            degree[i]--

            if (degree[i] == 1) q.addLast(i)
        }
    }
    
    // 순환선은 degree가 2로 남음 여기서 지선을 넣게 된다면, 그 지선의 ans가 0이 됨.

    for (i in 1..n) {
        if (degree[i] >= 2) {
            q.add(i)

            break
        }
    }

    val visited = Array(n + 1) { false }
    val ans = Array(n + 1) { 0 }
    
    while (q.isNotEmpty()) {
        val now = q.removeFirst()

        visited[now] = true

        for (i in stations[now]) {
            if (visited[i]) continue

            q.add(i)

            if (degree[i] < 2) ans[i] = ans[now] + 1
        }
    }

    for (i in 1..n) print("${ans[i]} ")
}
