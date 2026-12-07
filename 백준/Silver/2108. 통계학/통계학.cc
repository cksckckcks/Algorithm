#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main()
{
	vector <int> v;
	int digitCnt[8001] = { 0, };
	int N, sum = 0, first = 0, second = 0, dupCnt = 0;

	cin >> N;

	for (int i = 0; i < N; i++) {
		int n;

		cin >> n;
		sum += n;
		digitCnt[n + 4000]++;
		v.push_back(n);
	}

	sort(v.begin(), v.end());

	for (int i = 1; i <= 8000; i++) {
        if (digitCnt[first] < digitCnt[i]) {
            first = i;
            dupCnt = 0;
        }
        else if (digitCnt[first] == digitCnt[i]) {
            if (dupCnt == 0) {
                second = i;
                dupCnt++;
            }
        }
    }

	if (round((double)sum / N) == -0)
		cout << 0 << '\n';
	else
		cout << round((double)sum / N) << '\n';
	cout << v[(N - 1) / 2] << '\n';
	if (dupCnt == 0)
	    cout << first - 4000 << '\n';
	else
	    cout << second - 4000 << '\n';
	cout << v[N - 1] - v[0] << '\n';

}