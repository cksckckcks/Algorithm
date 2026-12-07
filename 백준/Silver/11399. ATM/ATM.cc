#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

bool compare(int a, int b) {
    return (a > b);
}

int main() {
    int N, ans = 0;
    vector<int> v;
    
    cin >> N;
    
    for (int i = 0; i < N; i++) {
        int n;
        
        cin >> n;
        v.push_back(n);
    }
    
    sort(v.begin(), v.end(), compare);
    
    for (int i = N - 1; i >= 0; i--)
        ans += v[i] * (i + 1);
    
    cout << ans;
}