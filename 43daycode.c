#include <stdio.h>
//Q85: Reverse a string.

/*
Sample Test Cases:
Input 1:
abcd
Output 1:
dcba

*/
int main() {
    char str[100];
    int i, len = 0;
    char temp;

    
    gets(str); 

    
    while (str[len] != '\0') {
        len++;
    }

    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }

    
    printf("%s", str);

    return 0;
}



