#include <iostream>
using namespace std;

int main() {
  int n, max = 0, bus = 0;

  for(int i = 0; i < 10; i++){
    cin >> n;
    bus -= n;
    cin >> n;
    bus += n;
    if(max < bus) max = bus;
  }

  cout << max;
}