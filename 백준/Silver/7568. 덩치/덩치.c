#include<stdio.h>

int main(){
  int N, count, i, j;
  int arr[50][2];
  
  scanf("%d", &N);
  
  for(i = 0; i < N; i++){
    scanf("%d %d", &arr[i][0], &arr[i][1]);
  }
  
  for(i = 0; i < N; i++){
    count = 1;
    for(j = 0; j < N; j++){
      if(arr[i][0] < arr[j][0] && arr[i][1] < arr[j][1]){
       count++; 
      }
    }
    printf("%d ", count);
  }
}