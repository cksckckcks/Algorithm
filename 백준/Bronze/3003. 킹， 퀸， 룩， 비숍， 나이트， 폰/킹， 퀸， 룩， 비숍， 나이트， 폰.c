#include <stdio.h>

int main(){
  int arr[7] = {1, 1, 2, 2, 2, 8};
  int arr2[7] = {0, };

  for(int i = 0; i < 6; i++){
    scanf("%d", &arr2[i]);
  }

  for(int i = 0 ; i < 6; i++){
    printf("%d ", arr[i] - arr2[i]);
  }

  
}