#include <iostream>

using namespace std;

int main() {
    int n, cur = 0, ans = 99999999;
    
	cin >> n;

	while (cur <= n) {
		if ((n - cur) % 2 == 0)
			ans = min(ans, cur / 5 + (n - cur) / 2);
		cur += 5;
	}

	if (ans == 99999999)
        cout << -1;
	else
        cout << ans;
}