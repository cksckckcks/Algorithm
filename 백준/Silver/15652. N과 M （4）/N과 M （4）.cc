#include <iostream>

using namespace std;

int N, M;
int arr[9];

void nNm(int n, int size) {
    if (size == M) {
        for (int i = 0; i < M; i++)
            cout << arr[i] << " ";
        cout << '\n';
        
        return;
    }
    
    for (int i = n; i <= N; i++) {
        arr[size] = i;
        nNm(i, size + 1);
    }
}

int main()
{
    cin >> N >> M;
    
    nNm(1, 0);
}