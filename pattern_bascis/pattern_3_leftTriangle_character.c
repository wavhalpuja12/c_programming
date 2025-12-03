#include<stdio.h>
int main(){
    for(int i=1 ;i<=5;i++)
    {
        for(int j=1 ;j<=5;j++)
        {
            if(j<=i)
            {
                printf("%c ",i+64);
            }
            else{
                printf("- ");
            }

        }
    printf("\n");
    }
    return 0;
}


/*
A - - - - 
B B - - - 
C C C - - 
D D D D - 
E E E E E */