#include <iostream>
using namespace std;

int main(){
  int n;
  cin >> n;

  int T;

  while(true){
    cin >> T;
    if(T == 0) break;
    if(T % n == 0)
      cout << T << " is a multiple of " << n << "." << endl;
    else
      cout << T << " is NOT a multiple of " << n << "." << endl;
  }
}