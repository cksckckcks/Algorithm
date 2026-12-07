import kotlin.math.abs
import kotlin.math.min

fun main() {
    val n = readln().toInt()
    val points = Array(n) { Pair(0, 0) }
    val dists = LongArray(n)

    for (i in 0 until n) {
        val (x, y) = readln().split(" ").map { it.toInt() }
        
        points[i] = Pair(x, y)
    }

    var totalDist = 0L
    for (i in 1 until n) {
        val dist = abs(points[i - 1].first - points[i].first) + abs(points[i - 1].second - points[i].second)
        
        dists[i] = dist.toLong()
        totalDist += dist
    }

    var ans = totalDist
    for (i in 1 until n - 1) {
        val dist1 = dists[i] + dists[i + 1]
        val dist2 = abs(points[i - 1].first - points[i + 1].first) + abs(points[i - 1].second - points[i + 1].second)

        ans = min(ans, totalDist - (dist1 - dist2))
    }

    print(ans)
}