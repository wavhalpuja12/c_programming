
#include<stdio.h>
int main(){
    
    for(int i=5 ;i>=1;i--)
    {
        for(int j=1 ;j<=5;j++)
        {
            if(j<=i)
            {
                if(i%2==0){
                    printf("A ");
                }
                else{
                    printf("0 ");
                }
                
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
0 0 0 0 0 
A A A A -
0 0 0 - -
A A - - -
0 - - - -
*/