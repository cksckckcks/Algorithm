#include<stdio.h>

int main(){
  char Quiz[81];
  int n, score, count;
  
  scanf("%d", &n);
  
  for(int i = 0; i < n; i++){
    scanf("%s", Quiz);
 	score = 0;
 	count = 0;
 		
 	for(int j = 0;j < strlen(Quiz);j++){
 	  
 	  if(Quiz[j] == 'O'){
 	    count++;
 	    score += count;
 	  }
 	  else if(Quiz[j] == 'X'){
 	    count = 0;
 	  }
 	}
 	
 	printf("%d\n", score);
  }
}