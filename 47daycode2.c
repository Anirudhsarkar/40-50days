#include <stdio.h>

#include <string.h>
//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/

int main() {
    char str[200];
    char longest[50];
    int max = 0, len = 0, start = 0, i = 0;

    printf("Enter a sentence: ");
    gets(str); 
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            len++;
        } else {
            if (len > max) {
                max = len;
                strncpy(longest, &str[i - len], len);
                longest[len] = '\0';
            }
            len = 0;
        }
    }

    if (len > max) {
        max = len;
        strncpy(longest, &str[i - len], len);
        longest[len] = '\0';
    }

    printf("Longest word: %s\n", longest);
    return 0;
}
