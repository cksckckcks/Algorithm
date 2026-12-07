#include <iostream>
#include <set>

using namespace std;

int main()
{
    set <int> s;
    int N;
    
    cin >> N;
    
    for (int i = 0; i < N; i++) {
        int n;
        
        cin >> n;
        s.insert(n);
    }
    
    for (auto it = s.begin(); it != s.end(); it++)
        cout << *it << " ";
}
