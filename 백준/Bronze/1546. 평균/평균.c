#include <stdio.h>

int main(){
  float arr[1001];
  float n, sum = 0, max = -1;

  scanf("%f", &n);

  for(int i = 0; i < n; i++){
    scanf("%f", &arr[i]);
    if(arr[i] > max){
      max = arr[i];
    }
    }

  for(int i = 0; i < n; i++){
    arr[i] = arr[i] / max * 100;
    sum += arr[i];
  }

  printf("%f", (float) sum / n);
}