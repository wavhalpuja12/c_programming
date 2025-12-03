#include <stdio.h>
void addition();
void substraction();
void multiplication();
void division();
int main()
{
    int choice;
    do
    {

    printf("\n ------  Menu ------- \n");
    printf("\n 1 : Addition ");
    printf("\n 2 : Substraction ");
    printf("\n 3 : Multiplication ");
    printf("\n 4 : Division ");

    printf("\n Which operation u want to perform : = ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        addition();
        break;
    case 2:
        substraction();
        break;
    case 3:
        multiplication();
        break;
    case 4:
        division();
        break;
    default:
        printf("\n Choice u have given is not available ..! ");
    }

    }while (choice != 0 );
    
    return 0;
}
void addition()
{
    int a, b;
    printf("\n Enter the two numbers : = \n");
    scanf("%d%d", &a, &b);
    printf("\n The Addition is : = %d ", a + b);
}
void substraction()
{
    int a, b;
    printf("\n Enter the two numbers : = \n");
    scanf("%d%d", &a, &b);
    printf("\n The Substraction is : = %d ", a - b);
}
void multiplication()
{
    int a, b;
    printf("\n Enter the two numbers : = \n");
    scanf("%d%d", &a, &b);
    printf("\n The Multiplication is : = %d ", a * b);
}
void division()
{
    int a, b;
    printf("\n Enter the two numbers : = \n");
    scanf("%d%d", &a, &b);
    printf("\n The Division is : = %d ", a / b);
}