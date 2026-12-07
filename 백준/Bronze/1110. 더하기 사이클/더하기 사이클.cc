#include <stdio.h>

int main() {
	int N, ss, A, B, sum, count;
	count = 0;
	scanf("%d", &N);
	if (N < 10)
		N = N * 10;
	ss = N;
	while (true) {
		A = ss / 10;
		B = ss % 10;
		sum = A + B;
		ss = B * 10 + sum % 10;
		count += 1;
		if (N == ss)
			break;
	}
	printf("%d", count);
	return 0;
}