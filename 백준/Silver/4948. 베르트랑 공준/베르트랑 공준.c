#include<stdio.h>
#include<math.h>
  

int main(){
  int N = -1, cnt, count;
  
  //에라토스테네스의 체 활용 코드(소수구분배열만들기)
  int arr[300000];
  
  arr[0] = 0;
  arr[1] = 0;
  
  for(int i = 2; i < 300000; i++){
    arr[i] = 1;
  }
  
  for(int i = 2; i <= 300000; i++){
    if(arr[i] == 1){
      for(int j = i + i; j < 300000; j += i){
        arr[j] = 0;
      }
    }
    else{
      continue;
    }
  }

  while(1){
    scanf("%d", &N);
    
    if(N == 0){
      break;
    }
    
    count = 0;
    
    for(int i = N + 1; i <= 2 * N; i++){
      if(arr[i] == 1){
        count++;
      }
    }
    
    printf("%d\n", count);
  }
    
    
}