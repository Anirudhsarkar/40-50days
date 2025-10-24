#include <stdio.h>
#include <string.h>
//Q82: Print each character of a string on a new line.

/*
Sample Test Cases:
Input 1:
Hi
Output 1:
H
i

*/
int main (){
    char string[100];
    gets(string);
    int count =0;
    for(int i =0 ; string[i]!='\0';i++ ){
        count++;
    }
   
    for (int i = 0;i<=count ; i++){
        printf("%c\n",string[i]);
    }
    return 0;
    
    
}
