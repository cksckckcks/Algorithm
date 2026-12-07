#include <stdio.h>

int main(){
  int N, arr[101], v, cnt = 0;

  scanf("%d", &N);

  for(int i = 0; i < N; i++){
    scanf("%d", &arr[i]);
  }

  scanf("%d", &v);

  for(int i = 0; i < N; i++){
    if(v == arr[i]){
      cnt++;
    }
  }

  printf("%d", cnt);
}