#include <stdio.h>
#include <string.h>

void reverse_string(char *start, char *end);

char s[100];


int main() {
    
    printf("Enter your string \n");
    
    fgets(s,sizeof(s),stdin);
    
   char *start = s;
   char *end = s+ strlen(s)-1;
    
    printf("Original string: %s \n" ,s);
    reverse_string(start,end);
    printf("Reversed String: %s" ,s);
	

}

void reverse_string(char *start, char *end){
    
    char temp;
    
    if(start >= end){
        return;
    }
    
    temp = *start;
    *start = *end;
    *end = temp;
    
        
    reverse_string(start + 1 , end - 1);
    
}