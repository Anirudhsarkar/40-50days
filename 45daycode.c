#include <stdio.h>
//Q89: Count frequency of a given character in a string.

/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/
int main(){
    char freq[50];
    printf("Enter : ");
    gets(freq);
    char ch ;
    int count;
    printf("Enter: ");
    scanf("%c",&ch);
    for(int i =0 ;freq[i]!='\0';i++ ){
        if(freq[i] == ch){
            count++;
        }
    }
    printf("the count is %d",count);
    return 0;
    
}
