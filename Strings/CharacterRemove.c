#include <stdio.h>
#include <ctype.h>   

void removeCharCaseInsensitive(char *str, char ch) {
    char *src = str;
    char *dst = str;

    
    char target = tolower(ch);

    while (*src != '\0') {
        
        if (tolower(*src) != target) {
            *dst = *src;  
            dst++;
        }
        src++;
    }

    *dst = '\0';
}    
    

int main() {
    char str[100];
    char ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to remove (case-insensitive): ");
    scanf("%c", &ch);

    removeCharCaseInsensitive(str, ch);

    printf("Updated string: %s\n", str);

    return 0;
}
