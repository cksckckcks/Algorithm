#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool compare(pair<int, int> p, pair<int, int> p2) {
	if (p.second != p2.second)
		return p.second < p2.second;
	return p.first < p2.first;
}

int main() {
	int N, ans, time;
	vector <pair<int, int>> v;
	cin >> N;

	for (int i = 0; i < N; i++) {
		int a, b;

		cin >> a >> b;
		v.push_back({a, b});
	}
	sort(v.begin(), v.end(), compare);

	ans = 0;
	time = -1;
	for (auto p : v) {
		if (time > p.first)
			continue;
		time = p.second;
		ans++;
	}

	cout << ans;
}