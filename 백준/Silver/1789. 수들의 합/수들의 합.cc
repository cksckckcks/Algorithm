#include <iostream>

using namespace std;

int main() {
    long long s;
    int N = 0;
    
    cin >> s;
    
    while (s > 0) {
        N += 1;
        s -= N;
    }
    
    if (s < 0)
        N -= 1;
        
    cout << N << '\n';
}