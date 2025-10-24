#include <stdio.h>
//Q91: Remove all vowels from a string.

/*
Sample Test Cases:
Input 1:
education
Output 1:
dctn

*/
int main (){
     char str[50];
     int j=0;
     printf("Enter :");

    gets(str);
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i]!='a' && str[i]!='e' && str[i]!='i' && str[i]!='o' && str[i]!='u' &&
           str[i]!='A' && str[i]!='E' && str[i]!='I' && str[i]!='O' && str[i]!='U') {
            str[j++] = str[i];   
        }

    }
    str[j]= '\0';
    printf("%s\n",str);
    return 0; 
}