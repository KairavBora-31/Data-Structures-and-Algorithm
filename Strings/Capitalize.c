#include <stdio.h>

int main() {
	char ch;
	char capt;
	printf("Enter the character you want to capitalize \n");
	
	scanf("%c" ,&ch);
	
	if('a'<=ch && 'z'>=ch){
	    capt = ch - 'a' + 'A' ;
	    printf("%c", capt);
	}
    return 0;

}