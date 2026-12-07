#include<stdio.h>

int hansu(int N){
  
  int count;
  
  if(N < 100){
    printf("%d", N);
    return 0;
  }
  if(N <= 1000){
    for(int i = 100; i <= N; i++){
      if(i/100 - i % 100 / 10 == i % 100 / 10 - i % 10){
        count++;
      }
    }
    printf("%d", count + 99);
  }
}

int main(){
  int n;
  
  scanf("%d", &n);
  
  hansu(n);
}