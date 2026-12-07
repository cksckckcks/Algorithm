#include <stdio.h>

int main(void) {
	int T;
	scanf("%d", &T);
	for (int n = 1; n < T+1; n++) {
		for (int i = 1; i < n+1; i++) {
			printf("*");
		}
		printf("\n");
	}
	return 0;
	}