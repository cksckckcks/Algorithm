#include <stdio.h>

int main() {
	int N, M;
	int arr[101][101] = { 0, };
	int arr2[101][101] = { 0, };

	scanf("%d %d", &N, &M);

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			scanf("%d", &arr[i][j]);
		}
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			scanf("%d", &arr2[i][j]);
		}
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			printf("%d ", arr[i][j] + arr2[i][j]);
		}
		printf("\n");
	}
}