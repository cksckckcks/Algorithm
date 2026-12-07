#include <stdio.h>
#include <math.h>
int main() {
    char N[101];
    char N2[101][101];
    int count, R, C, k;
    R = 0;
    count = 0;
    k = 0;
    scanf("%s", N);
    for (int i = 0;; i++) {
        if (N[i] == 0)
            break;
        count += 1;
    }
    C = count;
    for (int i = (int)sqrt((double)count); i >= 1; i--) {
        if (count % i == 0) {
            R = i;
            C = count / i;
            break;
        }
    }
    for (int i = 0; i < C; i++) {
        for (int j = 0; j < R; j++) {
            N2[j][i] = N[k];
            k += 1;
        }
    }
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            printf("%c", N2[i][j]);
        }
    }
    return 0;

}   