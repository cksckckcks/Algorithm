#include <stdio.h>

int main(){
  int arr[42] = {0, };
  int scan_arr[10] = {};
  int n;
  int count = 0;
  
  
  for(int i = 0; i < 10; i++){
    scanf("%d", &scan_arr[i]);
  }
  
  for(int i = 0; i < 10; i++){
  	n = scan_arr[i] % 42;
  	
  	arr[n]++;
  }
  
  for(int i = 0; i < 42; i++){
    if(arr[i] == 0){
      continue;
    }
    count++;
  }
  
  printf("%d", count);
  
  return 0;
}