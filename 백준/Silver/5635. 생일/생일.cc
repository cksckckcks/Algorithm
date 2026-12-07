#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;


int main(int argc, char **argv){
    vector<pair<pair<int, int>, pair<int, string>> > v;
    int n;
    cin >> n;
    
    for(int i = 0; i < n; i++) {
        string name;
        int y, m, d;
        cin >> name >> d >> m >> y;
        v.push_back({{y, m}, {d, name}});
    }
    
    sort(v.begin(), v.end());
    
    cout << v[n-1].second.second << '\n' << v[0].second.second;
}