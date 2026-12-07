#include <stdio.h>

int main(){
  int a, b, c, reward;

  scanf("%d %d %d", &a, &b, &c);

  if(a == b && a == c){
    reward = 10000 + a * 1000;
  }

  else if(a == b || a == c || b == c){
    if(a == b || a == c){
      reward = 1000 + a * 100;
    }
    else{
      reward = 1000 + b * 100;
    }
  }

  else {
    if(a > b && a > c){
      reward = a * 100;
    }
    else if(b > a && b > c){
      reward = b * 100;
    }
    else{
      reward = c * 100;
    }
  }

  printf("%d", reward);
  
  }
