#include <stdio.h>

int main(){
  int h, m, time;

  scanf("%d %d %d", &h, &m, &time);

  if(time > 60){
    h += time / 60;
    time %= 60;
  }
  
  m += time;
  
  if(m > 59){
    m -= 60;
    h++;
  }
  if(h > 23){
      h -= 24;
    }

  printf("%d %d", h, m);
  
}