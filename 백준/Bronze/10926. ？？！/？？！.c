#include<stdio.h>
#include<string.h>

int main(){
  char id[51];
  
  scanf("%s", &id);
  
  for(int i = 0; i < strlen(id); i++){
    printf("%c", id[i]);
  }
  
  printf("??!");
}