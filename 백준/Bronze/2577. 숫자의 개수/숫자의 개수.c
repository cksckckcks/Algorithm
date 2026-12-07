#include <stdio.h>

int main(){
  int arr[10] = {0, };
  int a, b, c, n;
  int i = 1000000000;
  
  scanf("%d %d %d", &a, &b, &c);
  
  int x = a * b * c;
  
  while(1){
    if(i > x){
      i /= 10;
    }
    else{
      break;
    }
    }
  
   for (i; i >= 1; i /= 10){
    
    n = x / i;
    if(n != 0){
      x -= (i * n);
    }
    
    arr[n]++;
  }
  
  for (int i = 0; i < 10; i++){
    printf("%d\n", arr[i]);
  }
  
  return 0;
}