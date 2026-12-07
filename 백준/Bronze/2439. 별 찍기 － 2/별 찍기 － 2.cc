#include <stdio.h>

int main(void) {
	int T;
	scanf("%d", &T);
	for (int n = 1; n < T+1; n++) {
		for (int i = 1; i < T-n+1; i++) {
			printf(" ");
		}
		for (int j = 1; j < n + 1; j++) {
			printf("*");
		}
		printf("\n");
	}
	return 0;
	}