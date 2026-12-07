#include <stdio.h>
#include <math.h>

int main() {
	int T, N, M, X, Y, Z, cnt, n;
	int arr[101] = { 0, };
	int arr_x[10] = { 0, };
	int arr_y[10] = { 0, };

	scanf("%d", &T);

	for (int i = 0; i < T; i++) {
		scanf("%d %d", &N, &M);
		for (int j = 0; j < M; j++) {
			scanf("%d", &arr_x[j]);
		}
		for (int j = 0; j < M; j++) {
			scanf("%d", &arr_y[j]);
		}

		n = 0;
		X = 0;
		Y = 0;
		for (int j = (int)pow(10.0, (double)M - 1); j >= 1; j /= 10) {
			X += j * arr_x[n];
			Y += j * arr_y[n++];
		}

		for (int j = 0; j < N; j++) {
			scanf("%d", &arr[j]);
		}

		n = 0;
		cnt = 0;
		for (int j = 0; j < N; j++) {
			Z = 0;
			n = j;
			for (int k = 0; k < M; k++) {
				Z += arr[n++ % N] * pow(10.0, (double)M - k - 1);
			}
			if (Z >= X && Z <= Y) cnt++;
		}

		printf("%d \n", cnt);
	}
}