#include <stdio.h>

int main(void) {
	int n;
	int sum = 0;
	scanf("%d", &n);
	for (int n1 = 1; n1 < n+1; n1++) {
		sum += n1;
	}
	printf("%d", sum);
	return 0;
	}