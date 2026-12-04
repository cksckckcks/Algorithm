
fun main() {
    val n = readln().toInt()

    val numbers = Array(n) {
        readln().split(" ").map { it.toInt() }
    }

    val leftNumbers = IntArray(n * n)
    val rightNumbers = IntArray(n * n)

    for (i in 0 until n) {
        for (j in 0 until n) {
            leftNumbers[i * n + j] = numbers[i][0] + numbers[j][1]
            rightNumbers[i * n + j] = numbers[i][2] + numbers[j][3]
        }
    }

    leftNumbers.sort()
    rightNumbers.sort()

    val size = leftNumbers.size - 1
    var left = 0
    var right = size
    var ans = 0L

    while (left in 0..size && right in 0..size) {
        val sum = leftNumbers[left] + rightNumbers[right]

        // println("sum = $sum")
        // println("leftnumbers : ${leftNumbers[left]}, rightNumbers = ${rightNumbers[right]}")
        // println("left : $left, right = $right")

        if (sum == 0) {
            val leftValue = leftNumbers[left]
            val rightValue = rightNumbers[right]

            var leftCnt = 0L
            var rightCnt = 0L

            while (left <= size && leftNumbers[left] == leftValue) {
                left++
                leftCnt++
            }

            while (right >= 0 && rightNumbers[right] == rightValue) {
                right--
                rightCnt++
            }

            ans += leftCnt * rightCnt
        }
        else if (sum < 0) left++
        else right--
    }

    println(ans)
}
