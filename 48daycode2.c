#include <stdio.h>
#include <string.h>
//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/

int main() {
    char str[200];
    int i, j, k;

    printf("Enter a sentence: ");
    gets(str);

    for (i = 0; str[i] != '\0'; i++) {
       
        if (str[i] == ' ' || str[i + 1] == '\0') {
            
            if (str[i + 1] == '\0')
                j = i;
            else
                j = i - 1;

            
            for (k = j; k >= 0 && str[k] != ' '; k--)
                printf("%c", str[k]);

           
            if (str[i] == ' ')
                printf(" ");
        }
    }

    return 0;
}
