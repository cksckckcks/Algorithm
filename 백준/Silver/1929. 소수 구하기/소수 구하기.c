#include<stdio.h>
#include<math.h>

int main(){
  int M, N, cnt;
  
  scanf("%d %d", &M, &N);
  
  for(int i = M; i < N + 1; i++){
    if(i == 1){
      continue;
    }
    
    cnt = 0;
    
    for(int j = 2; j <= sqrt(i); j++){
      if(i % j == 0){
        cnt = 1;
        break;
      }
    }
    
    if(cnt == 0){
      printf("%d\n", i);
    }
  }
}

// 배운점 > 제곱근까지만 나눠도 소수 판별이 가능하다.