#include<stdio.h>

void addition(int, int);
void substraction(int, int);
void multiplication(int, int);
void division(int, int);

int main()
{
    int choice;
    int a, b;

    do
    {
        printf("\n------Menu-----\n");
        printf("1. Addition\n");
        printf("2. Substraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: 
                addition(a , b);
                break;

            case 2: 
                substraction(a , b);
                break;

            case 3: 
                multiplication(a , b);
                break;

            case 4:  
                division(a , b);
                break;

            case 0:
                printf("\nExiting...\n");
                break;

            default: 
                printf("\nPlease choose a Valid option!\n");
        }

    } while (choice != 0);

    return 0;
}

void addition(int a, int b)
{
    printf("\nEnter the value of a and b: ");
    scanf("%d%d", &a, &b);
    printf("Addition = %d\n", a+b);
}

void substraction(int a, int b)
{
    printf("\nEnter the value of a and b: ");
    scanf("%d%d", &a, &b);
    printf("Substraction = %d\n", a-b);
}

void multiplication(int a, int b)
{
    printf("\nEnter the value of a and b: ");
    scanf("%d%d", &a, &b);
    printf("Multiplication = %d\n", a*b);
}

void division(int a, int b)
{
    printf("\nEnter the value of a and b: ");
    scanf("%d%d", &a, &b);
    if(b != 0)
        printf("Division = %d\n", a/b);
    else
        printf("Error! Division by zero is not allowed.\n");
}
