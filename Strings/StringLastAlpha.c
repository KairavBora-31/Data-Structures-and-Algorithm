#include <stdio.h>
#include <string.h>


char string_edit(char str[]);

int main() {
	
	char str[1000];
	
	char result;
	
	printf("Enter your string \n");
	
	fgets(str,sizeof(str),stdin);
	
	result = string_edit(str);
	
	printf("The last alphabet of your string is %c" ,result);
	
    return 0;	

}

char string_edit(char str[]) {
    char last_alpha = '#';   // default if no alphabet found

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            last_alpha = str[i];   // keep updating
        }
    }

    return last_alpha;
}