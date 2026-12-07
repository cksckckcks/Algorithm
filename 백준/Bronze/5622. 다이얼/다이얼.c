#include<stdio.h>
#include<string.h>
// A = 65 Z = 90

int main(void){
  char arr[16];
  int sec = 0;
  
  scanf("%s", arr);
  
  int len = strlen(arr);
  
  for(int i = 0; i < len; i++){
    if(arr[i] >= 65 && arr[i] <= 67){
      sec += 3;
    }
    else if(arr[i] >= 68 && arr[i] <= 70){
      sec += 4;
    }
    else if(arr[i] >= 71 && arr[i] <= 73){
      sec += 5;
    }
    else if(arr[i] >= 74 && arr[i] <= 76){
      sec += 6;
    }
    else if(arr[i] >= 77 && arr[i] <= 79){
      sec += 7;
    }
    else if(arr[i] >= 80 && arr[i] <= 83){
      sec += 8;
    }
    else if(arr[i] >= 84 && arr[i] <= 86){
      sec += 9;
    }
    else if(arr[i] >= 87 && arr[i] <= 90){
      sec += 10;
    }
  }
  
  printf("%d", sec);
}