#include <stdio.h>

int arr[10000] = {0, };

int kap(){
 
  for(int i = 1; i < 10000; i++){
    if(i < 100){
      arr[i + (i / 10) + (i % 10)] = 1; 
    }
    if(i < 1000){
      arr[i + i / 100 + (i % 100)/10 + (i % 100) % 10] = 1;
    }
    if(i < 10000){
      arr[i + i / 1000 + (i % 1000)/100 + (i % 100)/10 + (i % 100) % 10] = 1;
    }
  }
  for(int i = 1; i < 10000; i++){
    if(arr[i] == 0){
      printf("%d \n", i);
    }
  }
}

int main(){
  kap();
}