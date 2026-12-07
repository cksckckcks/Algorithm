#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector <int> pos;
    vector <int> neg;
    int N, ans = 0;
    
    cin >> N;
    
    for (int i = 0; i < N; i++) {
        int n;
        
        cin >> n;
        
        if (n > 0)
            pos.push_back(n);
        else
            neg.push_back(n);
    }
    
    sort(pos.rbegin(), pos.rend());
    sort(neg.begin(), neg.end());
    
    int size = pos.size();
    while (size) {
        if (size == 1) {
            ans += pos[0];
            break;
        }
        if (pos[0] == 1 || pos[1] == 1) {
            ans += pos[0];
            ans += pos[1];
        }
        else
            ans += pos[0] * pos[1];
        pos.erase(pos.begin());
        pos.erase(pos.begin());
        size -= 2;
    }
    
    size = neg.size();
    while (size) {
        if (size == 1) {
            ans += neg[0];
            break;
        }
        ans += neg[0] * neg[1];
        neg.erase(neg.begin());
        neg.erase(neg.begin());
        size -= 2;
    }
    
    cout << ans << '\n';
}