#include <stdio.h>

int main(){
  int a, b;
  int A, B;
  
  scanf("%d %d", &a, &b);
  
  A = a / 100 + (a / 10 % 10) * 10 + (a % 10) * 100;
  B = b / 100 + (b / 10 % 10) * 10 + (b % 10) * 100;
  
  if(A > B){
    printf("%d", A);
  }
  else{
    printf("%d", B);
  }
  
}