
fun main() {
    val m = readln().toInt()

    val lines = mutableListOf<Pair<Int, Int>>()

    while (true) {
        val (s, e) = readln().split(" ").map { it.toInt() }

        if (s == 0 && e == 0) break
        
        lines.add(s to e)
    }

    lines.sortBy { it.first }

    var now = 0
    var ans = 0
    val size = lines.size

    var i = 0

    while (now < m) {
        var next = now

        while (i < size && lines[i].first <= now) {
            next = maxOf(next, lines[i].second)

            i++
        }

        if (next == now) {
            println(0)

            return
        }

        now = next
        ans++
    }

    println(ans)
}
