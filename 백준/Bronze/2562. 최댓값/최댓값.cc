#include <stdio.h>
int arr[8];

int main() {
	int Max, Maxarr;
	
	for (int i = 0; i < 9; i++) {
		scanf("%d", &arr[i]);
	}
	Max = arr[0];
	Maxarr = 1;
	for (int i = 0; i < 9; i++) {
		if (Max < arr[i]) {
			Max = arr[i];
			Maxarr = i + 1;
		}
	}
	printf("%d\n%d", Max,Maxarr);
	return 0;
}