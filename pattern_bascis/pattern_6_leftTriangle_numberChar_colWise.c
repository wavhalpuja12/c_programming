#include<stdio.h>
int main()
{
    for(int i=1 ;i<=5;i++)
    {
        for(int j=1;j<=5;j++){
        if(j<=i){
            if(j%2==0){
                printf("0 ");
            }
            else{
                printf("A ");
            }
        
        }
    }
    printf("\n");

    }
    return 0;
}

/*
A 
A 0
A 0 A
A 0 A 0
A 0 A 0 A
*/