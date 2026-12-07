#include <iostream>
#include <algorithm>
#include <stack>
#include <vector>

using namespace std;

int main() {
	stack<int> st;
    vector<char> v;
	int n, cnt=1;
	
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		int num;
		
		cin >> num;
		
		for (;cnt <= num;) {
			v.push_back('+');
			st.push(cnt);
			cnt++;
		}
		
		if(num == st.top()) {
			st.pop();
			v.push_back('-');
		}
		else {
			cout << "NO";
			return 0;
		}
	}
	
	for (int i = 0; i < v.size(); i++)
		cout << v[i] << "\n";
}