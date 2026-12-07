#include <stdio.h>

int main(void) {
	int C;
	int N;
	int sum;
	float Avg;
	int n;
	int grade[1000] = {};
	float A;
	scanf("%d", &C);
	for (int i = 1; i < C + 1; i++) {
		scanf("%d", &N);
		sum = 0;
		n = 0;
		for (int j = 0; j < N; j++) {
			scanf("%d", &grade[j]);
			sum += grade[j];
		}
		Avg = float(sum / N);
		for (int k = 0; k < N; k++) {
			if (float(grade[k]) > Avg)
				n += 1;
		}
		A = float(n)/float(N)*100;
		printf("%.3f%%\n",A);
	}
	}