#include <iostream>
using namespace std;

int main() {
  int arr[101] = {0, };
  int n, max = 0, sum = 0, outmax;
  
  for(int i = 0; i < 10; i++){
    cin >> n;
    sum += n;
    if(max < ++arr[n/10]) {
      max = arr[n/10];
      outmax = n;
    }
  }
  

  cout << sum/10 << endl << outmax;
}