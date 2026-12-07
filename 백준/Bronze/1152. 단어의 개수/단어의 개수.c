#include <stdio.h>
#include <string.h>

int main(){
  char arr[1000001];
  int count = 0;
  
  scanf("%[^\n]", arr);
  
  
  if(strlen(arr) == 1){
    if(arr[0] == ' '){
      printf("0");
      return 0;
    }
  }
  
  for(int i = 1; i < strlen(arr) - 1; i++){
    if(arr[i] == ' '){
      count++;
    }
  }
  
  
  
  printf("%d", count+1);
}