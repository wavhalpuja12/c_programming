#include<stdio.h>

int main()
{
    char ch;
    printf("\nEnter the character: ");
    scanf(" %c", &ch); // space before %c handles newline

    if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u' || 
        ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    {
        printf("Character is Vowel..\n");
    }
    else if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        printf("Character is Consonant..\n");
    }
    else{
        printf("\n not a character");
    }

    return 0;
}

