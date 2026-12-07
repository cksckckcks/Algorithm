#include <stdio.h>

int main(void) {
	int h;
	int m;
	scanf("%d %d", &h, &m);
	if (h == 0 && m < 45)
		printf("%d %d", h + 23, m + 15);
	else if (m < 45)
		printf("%d %d", h - 1, m + 15);
	else if (m >= 45)
		printf("%d %d", h, m - 45);
	return 0;
	}
