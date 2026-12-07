#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

int main() {
    int n;
    vector<long long> v;
    cin >> n;
    
    for(int i = 0;i<n;i++){
        string str;
        
        cin >> str;
        
        reverse(str.begin(),str.end());
        long long temp = stoll(str);
        v.push_back(temp);
    }
    
    sort(v.begin(),v.end());
    
    for(int i = 0; i < v.size(); i++)
        cout << v[i] << '\n';
}