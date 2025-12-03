#include <stdio.h>
void evenOdd();
void positiveNeg();
void greatNum();
int main()
{
    int order;
    do{
    printf("\n -------- Menu --------- ");
    printf("\n 1 : Even or Odd  ");
    printf("\n 2 : +ve or -Ve  ");
    printf("\n 3 : Greater among 2 Nos ");
    
    printf("\n Enter The Order Number: = ");
    scanf("%d", &order); // 1

    switch (order)
    {
    case 1:
        evenOdd();
        break;
    case 2:
        positiveNeg();
        break;
    case 3:
        greatNum();
        break;
    default:
        printf("\n Invalid order ...! ");
    }

    } while(order!=0);
    return 0;
}

void evenOdd(){
        int n;
        printf("\n enter the number : = ");
        scanf("%d", &n);
        if (n % 2 == 0)
        {
            printf("\n Even ");
        }
        else
        {
            printf("\n Odd");
        }
}
void positiveNeg(){
        int n;
        printf("\n enter the number : = ");
        scanf("%d", &n);
        if (n > 0)
        {
            printf("\n +ve ");
        }
        else
        {
            printf("\n -Ve ");
        }
}
void greatNum(){
        int a,b;
        printf("\n enter the 2 numbers : = ");
        scanf("%d%d", &a, &b);
        if (a > b)
        {
            printf("\n a = %d is Greater ..! ", a);
        }
        else
        {
            printf("\n b = %d is Greater ..! ", b);
        }
}