#include <stdio.h>
int arr[1000000];

int main() {
	int Max, Min, N;
	scanf("%d", &N);

	for (int i = 0; i < N; i++) {
		scanf("%d", &arr[i]);
	}
	Max = arr[0];
	Min = arr[0];
	for (int i = 0; i < N; i++) {
		if (Max < arr[i]) {
			Max = arr[i];
		}
		if (Min > arr[i]) {
			Min = arr[i];
		}
	}
	printf("%d %d", Min, Max);
	return 0;
}