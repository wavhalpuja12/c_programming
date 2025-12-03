// 0,1,1,2,5...........
#include<stdio.h>                 
int main()
{
    int a=0,b=1,n,next;

    printf("\n Enter a number:");
    scanf("%d",&n);

    printf("\n print Fibonacci series:");

    for(int i=1; i<=n;i++)
    {
        printf("%d ",a);
        next = a+b;
        a=b;
        b=next;
        
    }
    return 0;
}