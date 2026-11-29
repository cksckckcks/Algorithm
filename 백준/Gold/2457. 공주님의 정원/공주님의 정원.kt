
fun main() {
    val n = readln().toInt()
    val flowers = mutableListOf<Pair<Int, Int>>()

    val startDay = 301
    val endDay = 1130

    repeat(n) {
        val (a, b, c, d) = readln().split(" ").map { it.toInt() }

        flowers.add(a * 100 + b to c * 100 + d)
    }

    flowers.sortBy { it.first }

    var ans = 0
    var now = startDay
    var i = 0
    while (now <= endDay) {
        var next = now

        while (i < n && flowers[i].first <= now) {
            next = maxOf(next, flowers[i].second)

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
