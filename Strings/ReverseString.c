#include <stdio.h>
#include <string.h>

void reverse_string(char *str);

int main() {

  printf("Enter your string \n");
  char str[1000];
  fgets(str,sizeof(str),stdin);
  
  printf("Original string: %s \n" ,str);
  
  reverse_string(str);
  
  printf("Reversed string: %s \n" ,str);


    return 0;
}

void reverse_string(char *str){
    
    char *start = str;
    char *end = str + strlen(str) - 1;
    
     if (*end == '\n') {
        *end = '\0';
        end--;
    }

    
    while(start<=end){
        
        char temp = *start;
        *start = *end ;
        *end = temp;
        
        start++ ;
        end-- ;
    }
}