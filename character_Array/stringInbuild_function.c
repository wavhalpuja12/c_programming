#include<stdio.h>
#include<string.h>
int main(){

    char str[20] = "mahabharat";
    printf("\n Enter the string:= ");
    scanf("%s",str);

    // strlen :length of string
    printf("\n The length of the str string is := %d",strlen(str));

    // strcat: concatination

    char s1[] ="abcd";
    char s2[] = "pqrs";
    printf("\n before concat: s1 =%s, s2=%s", s1,s2);
    strcat(s1,s2);
    printf("\n after concat: s1 =%s, s2=%s", s1,s2);

    // strcpy : for copy

    char s3[] ="abcd";
    char s4[] = "pqrs";
    printf("\n before copy: s3 =%s, s4=%s", s3,s4);
    strcpy(s3,s4);
    printf("\n after copy: s3 =%s, s4=%s", s3,s4);

    //  strcmp: compare

    if(strcmp(s1,s4)){

        printf("\n return 1: s1 and s4 are not same");

    }
    else{
        printf("\n return 0 :s1 and s4 are same");
    }
    
    
    return 0;
}


