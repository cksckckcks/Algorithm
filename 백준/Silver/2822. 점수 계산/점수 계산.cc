#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>

using namespace std;

bool compare(pair<int, int> a, pair<int, int> b)
{
    return a.second > b.second;
}

int main() {
    vector<pair<int, int>> v;
    vector<int> idx_v;

    for (int i = 1; i <= 8; i++) {
        int n;

        cin >> n;
        v.push_back({i, n});
    }
    sort(v.begin(), v.end(), compare);

    int ans = 0;
    for (int i = 0; i < 5; i++) {
        ans += v[i].second;
        idx_v.push_back(v[i].first);
    }

    sort(idx_v.begin(), idx_v.end());

    cout << ans << '\n';
    for (int i = 0; i < 5; i++) {
        cout << idx_v[i] << ' ';
    }
}