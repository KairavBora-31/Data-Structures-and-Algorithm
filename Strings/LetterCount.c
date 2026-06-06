#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int freq[26] = {0}; // to store frequency of a–z letters
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // read full line including spaces

    // Count letters
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {          // check if character is a letter
            char ch = tolower(str[i]);  // convert to lowercase
            freq[ch - 'a']++;           // increase count
        }
    }

    // Display results
    printf("\nFrequency of each letter:\n");
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            printf("%c = %d\n", i + 'a', freq[i]);
        }
    }

    return 0;
}
