# include <stdio.h>
int A[100][100];
int B[100][100];
int main() {
    int n, k, m;

    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    scanf("%d %d", &m, &k);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < k; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            int sum = 0;
            for (int z = 0; z < m; z++) {
                sum += A[i][z] * B[z][j];
            }
            printf("%d ", sum);
        }
        printf("\n");
    }
    return 0;
}