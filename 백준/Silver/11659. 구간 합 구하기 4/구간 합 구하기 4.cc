#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios_base :: sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, M;
    vector <int> v;
    
    cin >> N >> M;
    
    for (int i = 0; i < N; i++) {
        int n;
        
        cin >> n;
        v.push_back(n);
        
        if (i != 0)
            v[i] += v[i - 1];
    }
    
    for (int i = 0; i < M; i++) {
        int a, b;
        
        cin >> a >> b;
        
        if (a == 1) 
            cout << v[b - 1] << '\n';
        else
            cout << v[b - 1] - v[a - 2] << '\n';
    }

    return 0;
}