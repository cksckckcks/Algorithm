#include <stdio.h>

int main() {
	int T, N, a, arr[10001] = { 0, };

	scanf("%d", &T);

	for (int z = 2; z < 10000; z++) {
		for (int x = 2; x < z; x++) {
			if (z % x == 0) {
				arr[z] = 1;
			}
		}
	}

	for (int i = 0; i < T; i++) {
		scanf("%d", &N);
		
		int cnt = 0;

		for (int j = N/2; j < N; j++) {
			if (arr[j] == 1) {
				continue;
			}
			for (int k = 2; k < N; k++) {
				if (arr[k] == 1) {
					continue;
				}	
				if (j + k == N) {
					cnt = 1;
					if (j <= k) {
						printf("%d %d\n", j, k);
					}
					else {
						printf("%d %d\n", k, j);
					}
					
					break;
				}
			}
			if (cnt == 1)
				break;
		}

	}
}