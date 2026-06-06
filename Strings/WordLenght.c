#include <stdio.h>

int stringLength(char *str) {
    int count = 0;
    while(*str != '\0') {
        count++;
        str++;
    }
    return count;
}

int main() {
    char str[100];

    printf("Enter string: ");
    fgets(str,sizeof(str),stdin);

    printf("Length of string = %d\n", stringLength(str));

    return 0;
}
