#include<stdio.h>
#include<string.h>
int main()
{
    char u1[40];  // registered username
    char p1[40];  // registered password
    char u2[40];  // entered username
    char p2[40];  // entered password

    printf("\nEnter Username: ");
    scanf("%s", u1);

    printf("\nEnter Password: ");
    scanf("%s", p1);

    printf("\nLogin to check credentials");

    printf("\nEnter Username: ");
    scanf("%s", u2);

    printf("\nEnter Password: ");
    scanf("%s", p2);

    if(!strcmp(u1, u2) && !strcmp(p1, p2))
    {
        printf("\nLogin Successful");
    }
    else if(!strcmp(u1, u2) || !strcmp(p1, p2))
    {
        printf("\nInvalid Username or Password");
    }
    else
    {
        printf("\nAll credentials invalid");
    }

    return 0;
}
