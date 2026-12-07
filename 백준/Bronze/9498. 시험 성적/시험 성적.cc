#include <stdio.h>

int main(void) {
	int n;
	scanf("%d", &n);
	if (n / 10 == 10)
		printf("A");
	else if (n / 10 == 9)
		printf("A");
	else if (n / 10 == 8)
		printf("B");
	else if (n / 10 == 7)
		printf("C");
	else if (n / 10 == 6)
		printf("D");
	else
		printf("F");
	return 0;
}