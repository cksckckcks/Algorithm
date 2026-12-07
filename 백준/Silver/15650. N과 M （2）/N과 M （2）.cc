#include <iostream>

using namespace std;

int N, M;
int arr[9];
bool visited[9];

void nNm(int num, int size) {
    if (size == M) {
        for (int i = 0; i < M; i++)
            cout << arr[i] << " ";
        cout << '\n';
        
        return;
    }
    
    for (int i = num; i <= N; i++) {
        if (visited[i] == false) {
            visited[i] = true;
            arr[size] = i;
            
            nNm(i + 1, size + 1);
            
            visited[i] = false;
        }
    }
}

int main()
{
    cin >> N >> M;
    
    nNm(1, 0);
}