/*
 Enter the base number(x):2

 Enter the exponent number(n):3

 result of 2 raised to the power of 3 is:8
*/

#include<stdio.h>
int main(){
    int x,n,result=1;
    printf("\n Enter the base number(x):");
    scanf("%d",&x);    

    printf("\n Enter the exponent number(n):");
    scanf("%d",&n);    

    for(int i=1;i<=n;i++)
    {
        result=result * x;
    
    }
    printf("\n result of %d raised to the power of %d is:%d\n",x,n,result);
    // printf("%d" ,result);
    return 0;

}

