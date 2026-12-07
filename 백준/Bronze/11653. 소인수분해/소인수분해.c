#include<stdio.h>

int main(){
  int N, cnt = 0;
  
  
  scanf("%d", &N);
  
  if(N == 1){
    return 0;
  }
  
  
  for(int i = 2;; i++){
  
    cnt = 0;
    
    for(int j = 2; j < N; j++){
      if(N % j == 0){
        cnt = 1;
        break;
      }
    }
    if(cnt == 0){
      printf("%d", N);
      break;
    }
    
    if(N % i == 0){
      printf("%d\n", i);
      N = N / i;
      i = 1;
    }
  }
}
 