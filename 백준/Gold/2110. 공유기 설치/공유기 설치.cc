#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    vector <long long> v;
    long long N, C, answer = -1;
    
    cin >> N >> C;
    
    for (long long i = 0; i < N; i++) {
        long long n;
        
        cin >> n;
        
        v.push_back(n);
    }
    
    sort(v.begin(), v.end());
    
    long long left = 1, right = v[v.size() - 1], mid;
    
    while (left <= right) {
        mid = (left + right) / 2;
        
        long long cnt = 1, index = 0;
        for (int i = 1; i < v.size(); i++) {
            if (v[i] - v[index] >= mid) {
                cnt++;
                index = i;
            }
        }
        
        if (cnt >= C) {
            answer = max(answer, mid);
            left = mid + 1;
        }
        else
            right = mid - 1;
    }
    
    cout << answer;
}