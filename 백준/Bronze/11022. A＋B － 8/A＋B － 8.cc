#include <stdio.h>

int main(void) {
	int T;
	int a;
	int b;
	scanf("%d", &T);
	for (int n = 1; n < T+1; n++) {
		scanf("%d %d", &a, &b);
		printf("Case #%d: %d + %d = %d\n", n,a, b, a + b);
	}
	return 0;
	}