#include<stdio.h>
#include<string.h>

int main(){
  int N, z;
  int count;
  char arr[101];
  char a = '\0';
  
  scanf("%d", &N);
  count = N;
  
  for(int i = 0; i < N; i++){
    scanf("%s", arr);
    int len = strlen(arr);
    
    for(int j = 0; j < len; j++){
      z = 0;
      if(arr[j] == arr[j+1]){
        continue;
      }
      else{
        a = arr[j];
      for(int k = j+1;k < len; k++){
       if(arr[k] == a){
        count--;
        z = -1;
        break;
      }
      }
    }
    if(z == -1){
      break;
    }
  }
}
printf("%d", count);
}