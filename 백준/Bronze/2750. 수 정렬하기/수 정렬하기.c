#include <stdio.h>

int main(){
  int arr[1001] = {0, };
  int N, A;
  
  scanf("%d", &N);
  
  for(int i = 0; i < N; i++){
    scanf("%d", &arr[i]);
  }
  
  for(int i = 0; i < N; i++){
    for(int j = N-1; j > 0; j--){
      if(arr[j] < arr[j-1]){
        A = arr[j];
        arr[j] = arr[j-1];
        arr[j-1] = A;
      }
    }
    printf("%d\n", arr[i]);
  }
  
  return 0;
}