import kotlin.math.max


fun main() {
    val str = readln()
    var zeroCnt = 0
    var oneCnt = 0
    var now = str[0]

    if (now == '0') zeroCnt++
    else oneCnt++

    for (i in 1 until str.length) {
        if (now == str[i]) continue

        now = str[i]
        
        if (now == '0') zeroCnt++
        else oneCnt++
    }

    println(if (zeroCnt > oneCnt) oneCnt else zeroCnt)
}
