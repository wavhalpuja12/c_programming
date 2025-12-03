#include<stdio.h>
int main(){
    for(int i=1 ;i<=5;i++)
    {
        for(int j=1 ;j<=5;j++)
        {
            if(j>=i)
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
A A A A A 
- B B B B
- - C C C
- - - D D
- - - - E
*/