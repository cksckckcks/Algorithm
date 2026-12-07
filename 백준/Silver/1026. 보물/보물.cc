#include<iostream>
#include<algorithm>

using namespace std;

bool compare(int a, int b) { return a > b; }

int main() {
	int N, A[51], B[51], answer = 0;
	cin >> N;
	
	for (int i = 0; i < N; i++)
		cin >> A[i];
		
	for (int i = 0; i < N; i++)
		cin >> B[i];

	sort(A, A + N);
	sort(B, B + N, compare);
	
	for (int i = 0; i < N; i++)
		answer += A[i] * B[i];
	
	cout << answer;
}