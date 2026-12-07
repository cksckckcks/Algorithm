#include <stdio.h>

int main(void) {
	int n;
	scanf("%d", &n);
	for (int a = 1; a < 10; a++) {
		printf("%d * %d = %d\n", n, a, n * a);
	}
	return 0;
	}