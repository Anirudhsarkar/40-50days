#include <stdio.h>
#include <string.h>



//Q83: Count vowels and consonants in a string.

/*
Sample Test Cases:
Input 1:
hello
Output 1:
Vowels=2, Consonants=3

*/
int main(){
    char string[100];
    gets(string);
    int count =0;
    int Vowels =0;
    int Consonants =0;
    for(int i =0 ; string[i]!='\0';i++){
        count++;
    
    }
    for(int i =0 ;i<count;i++){
        char  ch = string[i];
        if(ch =='a' || ch=='e'|| ch=='i'||ch=='o' || ch=='u'|| ch=='A' ||ch=='E' || ch=='I' || ch=='O' || ch=='U'   ){
            Vowels++;

        }
        else {
            Consonants++;

        }

    }
    printf("Vowels=%d  Consonants=%d",Vowels,Consonants);
    return 0;


}

    

