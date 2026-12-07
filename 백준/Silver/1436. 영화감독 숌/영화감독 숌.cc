#include <iostream>
#include <algorithm>
#include <string> 

using namespace std;

int main() {
	int n, num = 666;
	
	cin >> n;
 
	string tmp;
	while (n > 0) {
		tmp = to_string(num);
		if (tmp.find("666") != -1)
			n--;
		num++;
	}

	cout << tmp << '\n';
}