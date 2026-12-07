#include <stdio.h>

int main(void) {
	int n;
	int a;
	int b;
	scanf("%d", &n);
	for (int n1 = 0; n1 < n; n1++) {
		scanf("%d %d", &a, &b);
		printf("%d\n", a + b);
	}
	return 0;
	}