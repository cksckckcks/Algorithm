#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N, M;
int arr[9];
vector <int> v;

void nNm(int idx, int size) {
    if (size == M) {
        for (int i = 0; i < M; i++)
            cout << arr[i] << " ";
        cout << '\n';
        
        return;
    }
    
    for (int i = idx; i < N; i++) {
        arr[size] = v[i];
        nNm(i, size + 1);
    }
}

int main()
{
    cin >> N >> M;
    
    for (int i = 0; i < N; i++) {
        int num;
        
        cin >> num;
        v.push_back(num);
    }
    
    sort(v.begin(), v.end());
    
    nNm(0, 0);
}