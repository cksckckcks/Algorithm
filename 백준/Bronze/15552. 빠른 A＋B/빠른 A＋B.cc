#include <stdio.h>

int main(void) {
	int T;
	int a;
	int b;
	scanf("%d", &T);
	for (int n = 0; n < T; n++) {
		scanf("%d %d", &a, &b);
		printf("%d\n", a + b);
	}
	return 0;
	}