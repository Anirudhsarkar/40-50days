#include <stdio.h>

//Q88: Replace spaces with hyphens in a string.

/*
Sample Test Cases:
Input 1:
hello world
Output 1:
hello-world

*/
int main (){
    char change[50];
    printf("enter");
    gets(change);
    
    for(int i=0;  change[i]!='\0' ;i++){
        if(change[i]== ' '){
            change[i]='-';
        }
    }
    printf("%s",change);
   return 0;
}