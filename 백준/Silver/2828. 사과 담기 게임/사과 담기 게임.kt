fun main() {
    val (n, m) = readln().split(" ").map { it.toInt() }
    val j = readln().toInt()

    var left = 0
    var right = m - 1
    var ans = 0

    repeat(j) {
        val apple = readln().toInt() - 1

        if (apple < left) {
            val gap = left - apple
            
            ans += gap
            left -= gap
            right -= gap
        }
        else if (apple > right) {
            val gap = apple - right
            
            ans += gap
            left += gap
            right += gap
        }
    }

    println(ans)
}