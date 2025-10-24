#include <stdio.h>
#include <string.h>
//Q81: Count characters in a string without using built-in length functions.

/*
Sample Test Cases:
Input 1:
Hello
Output 1:
5

Input 2:
 
Output 2:
1

*/
int main(){
    char string[100];
    gets(string);
    int count =0;
    for(int i= 0;string[i]!='\0'; i++){
        count++;

    }
    printf("%d",count);
    return 0 ; 
}