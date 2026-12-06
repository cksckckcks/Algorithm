import kotlin.math.min

fun main() {
    val (n, m, l) = readln().split(" ").map { it.toInt() }
    val input = if (n != 0) readln().split(" ").map { it.toInt() }.sorted() else emptyList()
    val restAreas = listOf(0) + input + listOf(l)

    var left = 1
    var right = 1000
    var ans = 10000

    while (left <= right) {
        val mid = (left + right) / 2

        if (restAreasDistCheck(restAreas, m, mid)) {
            ans = min(ans, mid)
            right = mid - 1
        } else {
            left = mid + 1
        }
    }

    print(ans)
}

fun restAreasDistCheck(restAreas: List<Int>, m: Int, value: Int): Boolean {
    var newAreaCount = 0

    for (i in 1 until restAreas.size) {
        newAreaCount += (restAreas[i] - restAreas[i - 1] - 1) / value

        if (newAreaCount > m)
            return false
    }

    return true
}
