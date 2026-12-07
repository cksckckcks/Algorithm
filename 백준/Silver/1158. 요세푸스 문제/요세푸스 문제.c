#include<stdio.h>

int main(){
  int arr[5001];
  int N, K, k;
  
  scanf("%d %d", &N, &K);
  
  k = K - 1;
  
  for(int i = 0; i < N; i++){
    arr[i] = i + 1;
  }
  
  printf("<");
  
  for(int i = N; i > 0;i--){
    while(1){  
    if(K > i){
      K -= i;
    }
    else
    break;
    }
    
    if(i == 1)
    printf("%d>", arr[K - 1]);
    else
    printf("%d, ", arr[K - 1]);
    
    for(int j = K; j < i; j++){
      arr[j - 1] = arr[j];
    }
    arr[i - 1] = 0;
    
    K += k;
    
  }
}