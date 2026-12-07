#include <stdio.h>

int main() {
	int a = 0, N, n, cnt = 0, arr[11] = { 0, };

	scanf("%d", &N);

		for (int j = 1000000000; j >= 10; j /= 10) {
			if (N % j == N && a == 0) {
				continue;
			}

			arr[a++] = N / j;
			N %= j;
		}
		if (N < 10) {
			arr[a] = N;
		}
	

	for (int i = 0; i <= a; i++) {
		for (int j = 0; j <= a; j++) {
			if (arr[i] > arr[j]) {
				n = arr[i];
				arr[i] = arr[j];
				arr[j] = n;
			}
		}
	}

	for (int i = 0; i <= a; i++) {
		printf("%d", arr[i]);
	}
}