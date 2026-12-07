import kotlin.collections.ArrayDeque

fun main() {
    val (n, m, p) = readln().split(" ").map { it.toInt() }
    val powers = readln().split(" ").map { it.toInt() }
    val q = Array(p) { ArrayDeque<Pair<Int, Int>>() }
    val ans = Array(p) { 0 }

    val gameMap = Array(n) {
        val input = readln()

        for (i in 0 until input.length) {
            val c = input[i].digitToIntOrNull()

            if (c != null) {
                q[c - 1].addLast(it to i)

                ans[c - 1]++
            }

        }

        input.toCharArray()
    }

    val dx = listOf(0, 1, 0, -1)
    val dy = listOf(1, 0, -1, 0)

    var flag = true

    while (flag == true) {
        flag = false

        for (i in 0 until p) {
            for (z in 0 until powers[i]) {
                val cnt = q[i].size

                if (cnt == 0) break

                repeat(cnt){
                    val (x, y) = q[i].removeFirst()

                    for (j in 0 until 4) {
                        val xx = x + dx[j]
                        val yy = y + dy[j]

                        if (xx !in 0..n - 1 || yy !in 0..m - 1 || gameMap[xx][yy] != '.') continue

                        flag = true

                        ans[i]++

                        gameMap[xx][yy] = (i + 1).digitToChar()
                        q[i].addLast(xx to yy)
                    }
                }
            }
        } 
    }

    println(ans.joinToString(" "))
}
