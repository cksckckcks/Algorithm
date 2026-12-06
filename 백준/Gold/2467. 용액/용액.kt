import kotlin.math.abs

fun main() {
    val n = readln().toInt()

    val solutions = readln().split(" ").map { it.toInt() }.sorted()

    var left = 0
    var right = n - 1

    var value = Int.MAX_VALUE
    var alkaline = 0 // -
    var acidic = 0 // +

    while (left < right) {
        val sum = solutions[left] + solutions[right]
        val gap = abs(sum)

        if (value > gap) {
            value = gap

            alkaline = solutions[left]
            acidic = solutions[right]
        }

        if (sum > 0) right--
        else left++
    }

    println("$alkaline $acidic")
}
