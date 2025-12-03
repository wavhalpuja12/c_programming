#include <stdio.h>
int main() 
{
    int n,k=0;
    printf("Enter limit: ");
    scanf("%d",&n);

    for(int i = 1; i <= 2*n-1; i++) 
    {
        k=(i <= n) ? i:2*n - i;  // row expansion & contraction

        for(int j = 1; j <= 2*n-1; j++)
        {
            if(j >= k && j <= 2*n-k){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}

/*
* * * * * * * * * * * 
  * * * * * * * * *
    * * * * * * *     
      * * * * *
        * * *
          *
        * * *
      * * * * *
    * * * * * * *     
  * * * * * * * * *
* * * * * * * * * * *
*/
