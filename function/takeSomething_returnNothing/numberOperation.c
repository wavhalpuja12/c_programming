#include<stdio.h>
void even_odd(int n);
void pos_neg(int n);
void greater(int a, int b);

int main(){
    int option, n, a, b;

    do { 
        printf("\n--------- Menu ---------\n");
        printf("1 : Even or Odd\n");
        printf("2 : Positive or Negative\n");
        printf("3 : Greater among two Numbers\n");
        printf("0 : Exit\n");
        printf("\nChoose an option: ");
        scanf("%d", &option);
    
        switch(option)
        {
            case 1: 
                printf("\nEnter a number: ");
                scanf("%d", &n);
                even_odd(n);
                break;

            case 2: 
                printf("\nEnter a number: ");
                scanf("%d", &n);
                pos_neg(n);
                break;

            case 3: 
                printf("\nEnter two numbers: ");
                scanf("%d%d", &a, &b);
                greater(a, b);
                break;

            case 0:
                printf("\nExiting... Thank you!\n");
                break;

            default:
                printf("\nInvalid Option\n");
        }

    } while(option != 0);

    return 0;
}

// function to check even or odd
void even_odd(int n)
{
    if(n % 2 == 0)
        printf("\nNumber %d is Even\n", n);
    else
        printf("\nNumber %d is Odd\n", n);
}

// function to check positive or negative
void pos_neg(int n)
{
    if(n > 0)
        printf("\nNumber %d is Positive\n", n);
    else if(n < 0)
        printf("\nNumber %d is Negative\n", n);
    else
        printf("\nNumber is Zero\n");
}

// function to find greater
void greater(int a, int b)
{
    if(a > b)
        printf("\n%d is greater than %d\n", a, b);
    else if(b > a)
        printf("\n%d is greater than %d\n", b, a);
    else
        printf("\nBoth numbers are Equal\n");
}
