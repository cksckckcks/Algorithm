import kotlin.math.abs

fun main() {
    val n = readln().toInt()

    val solutions = readln().split(" ").map { it.toInt() }.sorted()

    var left = 0
    var right = n - 1

    var ans = Int.MAX_VALUE

    while (left < right) {
        val sum = solutions[left] + solutions[right]
        val gap = abs(sum)

        if (abs(ans) > gap) {
            ans = sum
        }

        if (sum > 0) right--
        else left++
    }

    println(ans)
}
