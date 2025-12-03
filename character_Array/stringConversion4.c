#include<stdio.h>
int main()
{

    char str[50];
    int upperCase= 0, digits = 0, specialCharacter=0,lowerCase=0;

    printf("\nEnter the string: ");
    scanf("%s", str);

    
    
    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 65 && str[i] <= 90)
        {
            upperCase++;
        }
        else if(str[i] >= 97 && str[i] <= 122)
        {
            lowerCase++;
        }
        else if(str[i] >= 48 && str[i] <= 57)
        {
            digits++;
        }
        else
        {
            specialCharacter++;
        }
    }

    printf("\nUpper case - %d", upperCase);
    printf("\nLower case - %d", lowerCase);
    printf("\nDigits - %d", digits);
    printf("\nSpecial Characters - %d",specialCharacter);

    return 0;
}