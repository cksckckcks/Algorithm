
#include <iostream>
#include <algorithm>
#include <vector>
 
using namespace std;
 
int main() {
    int N, L;
    vector<int> v; 
    
    cin >> N >> L;

    for (int i = 0; i < N; i++) {
        int n;
        
        cin >> n;
        v.push_back(n);
    }
 
    sort(v.begin(), v.end());
 
    for (int i = 0; i < N; i++) {
        if (v[i] <= L)
        L += 1;
    }
 
    cout << L;
}