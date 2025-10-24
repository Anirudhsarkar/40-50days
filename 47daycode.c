#include <stdio.h>
//Q93: Check if two strings are anagrams of each other.

/*
Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams

*/
int main(){
    char string1[100];
    char string2[100];
    printf("enter:");
    gets(string1);
     printf("enter:");
     gets(string2);
     int count1 = 0;
     int count2 =0;
     for(int i =0;string1[i] !='\0';i++){
        count1++;
     }
     for(int i =0;string2[i] !='\0';i++){
        count2++;
     }
     if(count1 !=count2){
        printf("not anagrams");
         return 0;
     }
     for(int i = 0; i < count1; i++) {
       int  found = 0;
        for(int j = 0; j < count2; j++) {
            if(string1[i] == string2[j]) {
                string2[j] = '0';  
                found = 1;
                break;
            }
        }
        if(found == 0) {
            printf("Not anagrams");
            return 0;
        }
    }
     printf("Anagrams");
    return 0;


}
