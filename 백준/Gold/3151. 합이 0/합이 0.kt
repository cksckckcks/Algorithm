
fun main() {
    val n = readln().toInt()

    val numbers = readln().split(" ").map { it.toInt() }.sorted()

    var ans = 0L

    for (i in numbers.indices) {
        val num = numbers[i]

        var left = i + 1
        var right = n - 1

        while (left < right) {
            val sum = num + numbers[left] + numbers[right]


            if (sum == 0) {
                if (numbers[left] == numbers[right]) {
                    ans += (right - left + 1) * (right - left) / 2

                    break
                }

                val leftValue = numbers[left]
                val rightValue = numbers[right]
                var leftCount = 0L
                var rightCount = 0L

                while (left <= right && numbers[left] == leftValue) {
                    leftCount++
                    left++
                }
                while (left <= right && numbers[right] == rightValue) {
                    rightCount++
                    right--
                }

                ans += leftCount * rightCount
            }
            else if (sum > 0)
                right--
            else
                left++
        }
    }

    println(ans)
}

// -6075 -5000 -2592 -2280 -172 0 0 1312 1893 3323 5000 5000 6362 10000