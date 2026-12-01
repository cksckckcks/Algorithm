
fun main() {
    val (a, b) = readln().split(" ").map { it.toInt() }
    val (aa, bb) = readln().split(" ").map { it.toInt() }

    var x = maxOf(b, bb)
    var y = minOf(bb, b)
    val gcd = getGcd(x, y)

    val lcm = b * bb / gcd

    val ansA = a * (lcm / b) + aa * (lcm / bb)
    
    val ansGcd = getGcd(ansA, lcm)

    println("${ansA / ansGcd} ${lcm / ansGcd}")
}

fun getGcd(a: Int, b: Int): Int {
    var x = a
    var y = b
    var gcd = -1

    while (y != 0) {
        val n = x % y

        gcd = y

        x = y
        y = n
    }
    
    return gcd
}