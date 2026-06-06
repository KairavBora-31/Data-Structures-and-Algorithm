#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome_ci(char *str) {
    char *start = str;
    char *end = str + strlen(str) - 1;

    // remove newline if present
    if (end >= start && *end == '\n') {
        *end = '\0';
        end--;
    }

    while (start < end) {
        if (tolower((unsigned char)*start) != tolower((unsigned char)*end))
            return 0;
        start++;
        end--;
    }
    return 1;
}

int main(void) {
    char s[1000];
    printf("Enter your string:\n");
    if (!fgets(s, sizeof s, stdin)) return 0;

    if (isPalindrome_ci(s))
        printf("The string is a palindrome (case-insensitive)\n");
    else
        printf("The string is NOT a palindrome\n");
    return 0;
}



