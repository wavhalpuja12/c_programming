#include<stdio.h>
int main()
{
    char ch= 'A';
    int num1 = 1;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            if(j<=i)
            {
                if(i%2!=0)
                {
                    printf("%c ",ch);
                }
                else{
                    printf("%d ",num1);
                }

                
            }
        
        }
        if(i%2!=0)
        ch++;

        else
        num1++;
        printf("\n");
    }
    return 0;
}


/*
A 
1 1
B B B
2 2 2 2
C C C C C*/