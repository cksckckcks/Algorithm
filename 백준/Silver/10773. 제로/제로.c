#include <stdio.h>
#include <stdlib.h>

int top = 0;

void push(int* arr, int n) {
	arr[top++] = n;
}

void pop(int* arr) {
	arr[top--] = 0;
}

int main() {
	int K, n;
	int sum = 0;

	scanf("%d", &K);

	int* arr;
	arr = (int*)malloc(sizeof(int) * K);

	for (int i = 0; i < K; i++) {
		scanf("%d", &n);

		if (n == 0) 
			pop(arr);
		else 
			push(arr, n);
		
	}

	for (int i = 0; i < top; i++) 
		sum += arr[i];

	printf("%d", sum);
}

