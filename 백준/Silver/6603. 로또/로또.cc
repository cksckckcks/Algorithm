#include <iostream>
#include <vector>

using namespace std;

vector <int> v;
int ans[6];
int k;
 
void print(int start, int size) {
	if (size == 6) {
		for (int i = 0; i < 6; i++)
			cout << ans[i] << " ";
		cout << '\n';
		return;
	}
	
	for (int i = start; i < k; i++) {
		ans[size] = v[i];
		print(i + 1, size + 1);
	}
}

int main(void) {
	while (1) {
	    
		cin >> k;
		
		if (k == 0)
		    break;
		
		for (int i = 0; i < k; i++) {
		    int n;
		    
		    cin >> n;
		    
		    v.push_back(n);
		}
		print(0, 0);
		cout << '\n';
		v.clear();
	}
}