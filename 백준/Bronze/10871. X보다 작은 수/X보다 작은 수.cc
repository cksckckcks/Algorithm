#include <stdio.h>

int main(void) {
	int N;
	int X;
	int A;
	scanf("%d %d", &N, &X);
	for (int i = 1; i < N + 1; i++) {
		scanf("%d", &A);
		if (A < X)
			printf("%d ", A);
	}
	return 0;
	}