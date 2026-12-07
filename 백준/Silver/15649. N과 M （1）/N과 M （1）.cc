#include <iostream>

using namespace std;

int N, M;
int arr[9];
bool visited[9];

void nNm(int size) {
    if (size == M) {
        for (int i = 0; i < M; i++)
            cout << arr[i] << " ";
        cout << '\n';
        
        return;
    }
    
    for (int i = 1; i <= N; i++) {
        if (visited[i] == false) {
            visited[i] = true;
            arr[size] = i;
            
            nNm(size + 1);
            
            visited[i] = false;
        }
    }
}

int main()
{
    cin >> N >> M;
    
    nNm(0);
}