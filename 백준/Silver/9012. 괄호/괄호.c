#include <stdio.h>
#include <string.h>
char arr[50];
int main() {
	int T, N, X, Y;

	scanf("%d", &T);

	for (int i = 0; i < T; i++) {
		scanf("%s", arr);
		N = 0;
		for (int j = 0;; j++) {
			if (arr[j] == NULL) {
				break;
			}
			N++;
		}
		X = 0;
		Y = 0;
		for (int k = 0; k < N; k++) {
			if (arr[k] == ')') {
				X++;
			}
			else if (X > Y) {
				break;
			}
			else {
				Y++;
			}
		}
		if (X == Y) {
			printf("YES\n");
		}
		else {
			printf("NO\n");
		}
	}
}