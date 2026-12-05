val dx = listOf(0, 1, 0, -1)
val dy = listOf(1, 0, -1 , 0)
val visited = Array(5) { Array(5) { false } }
lateinit var students: Array<String>

val arr = mutableListOf<Pair<Int, Int>>()
val set = mutableSetOf<String>()

fun main() {
    students = Array(5) { readln() }

    for (i in 0..4) {
        for (j in 0..4) {
            visited[i][j] = true

            if (students[i][j] == 'S') dfs(i, j, 1, 0)
            else dfs(i, j, 0, 1)

            visited[i][j] = false
        }
    }

    println(set.size)
}

fun dfs(x: Int, y: Int, sCnt: Int, yCnt: Int) {
    if (yCnt >= 4) return

    arr.add(x to y)

    if (sCnt + yCnt == 7) {
        val sortedArr = arr.sortedWith(compareBy({ it.first }, { it.second }))
        set.add(sortedArr.joinToString(""))
        
        arr.remove(x to y)
        return
    }

    for (k in 0 until arr.size) {
        val (px, py) = arr[k]

        for (i in 0 until 4) {
            val xx = px + dx[i]
            val yy = py + dy[i]

            if (xx !in 0..4 || yy !in 0..4 || visited[xx][yy]) continue


            visited[xx][yy] = true

            if (students[xx][yy] == 'S')
                dfs(xx, yy, sCnt + 1, yCnt)
            else
                dfs(xx, yy, sCnt, yCnt + 1)

            visited[xx][yy] = false
        }
    }

    arr.remove(x to y)
}
