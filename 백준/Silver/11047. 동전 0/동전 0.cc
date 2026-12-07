#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector <int> v;
	int N, K;

	cin >> N >> K;

	for (int i = 0; i < N; i++) {
		int n;

		cin >> n;

		v.push_back(n);
	}

	int answer = 0;
	for (int i = v.size() - 1; i >= 0; i--) {
		if (K == 0) break;

		if (K / v[i]) {
			answer += K / v[i];
			K -= K / v[i] * v[i];
		}
	}

	cout << answer;
}