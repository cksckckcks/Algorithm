#include<stdio.h>

int main(){
  int N, i;
  int count = 0;
  
  scanf("%d", &N);
  
  
  for(i = 1; i < N;){
    count++; 
    i += (count * 6);
  }
  
  printf("%d", count + 1);
}