#include<stdio.h>
void numberMsg(int);

int main()
{
    int n;
    printf("\n Enter number");
    scanf("%d", &n);

    numberMsg(n);

    return 0;
}

void numberMsg(int n)
{
    if(n % 3 == 0)
    {
        printf("\n Number = %d is divisible by 3", n);
    }
    else
    {
        printf("\n Number = %d is not divisible by 3 ", n);
    }
}