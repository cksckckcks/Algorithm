#include<stdio.h>

int main(){
  int N, count = 0, cnt = 0;
  int arr[100];
  
  scanf("%d", &N);
  
  for(int i = 0; i < N; i++){
    scanf("%d", &arr[i]);
  }
  
  for(int i = 0; i < N; i++){
    cnt = 0;
    if(arr[i] == 1){
      continue;
    }
    for(int j = 2; j < arr[i]; j++){
      if(arr[i] % j == 0){
        cnt++;
        break;
      }
    }
    if(cnt == 0){
      count++;
    }
  }
  
  printf("%d", count);
}