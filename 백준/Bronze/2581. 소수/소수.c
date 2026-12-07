#include<stdio.h>

int main(){
  int N, M, min = -1, sum = 0, cnt = 0;
  
  scanf("%d %d", &M, &N);
  
  for(int i = M; i < N+1; i++){
    cnt = 0;
    if(i == 1){
      continue;
    }
    for(int j = 2; j < i; j++){
      if(i % j == 0){
        cnt++;
        break;
      }
    }
    if(min == -1 && cnt == 0){
      min = i;
    }
    if(cnt == 0){
      sum += i;
    }
  }
  if(sum == 0)
    printf("-1");
  else
    printf("%d\n%d", sum, min);
}