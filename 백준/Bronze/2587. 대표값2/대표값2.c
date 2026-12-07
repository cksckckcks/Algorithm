#include <stdio.h>

int main() {
	int n, sum = 0, arr[6] = { 0, };

	for (int i = 0; i < 5; i++) {
		scanf("%d", &arr[i]);
		sum += arr[i];
	}

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			if (arr[i] > arr[j]) {
				n = arr[i];
				arr[i] = arr[j];
				arr[j] = n;
			}
		}
	}

	printf("%d\n%d", sum / 5, arr[2]);
}