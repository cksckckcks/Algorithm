#include <stdio.h>
#include <string.h>
// a = 97 A = 65 z = 122 Z = 90
int main(){
 	char arr[1000001];
	int alpha[26];
 	int max = 0;
 	int max2 = 0;
    int x, len;
    
    scanf("%s", arr);
    len = strlen(arr);
    
    for(int i = 0; i < len; i++){
      if(arr[i] >= 97){
        arr[i] -= 32;
      }
      alpha[arr[i]-65]++;
    }   
    for(int i = 0; i < 26; i++){
      if(alpha[i] >= max){
        max2 = max;
        max = alpha[i];
        x = i;
      }
    }
    
    if(max == max2){
      printf("%c", '?');
    }
    else{
      printf("%c", x + 65);
    }
}