#include <stdio.h>

int main() {
	int arr[10][10];
	int N, M, max = -1;

	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			scanf("%d", &arr[i][j]);
			if (max < arr[i][j]) {
				max = arr[i][j];
				N = i + 1;
				M = j + 1;
			}
		}
	}

	printf("%d\n%d %d", max, N, M);
}