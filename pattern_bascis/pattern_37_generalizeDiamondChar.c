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
                printf("%c ",64+k);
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
A A A A A A A A A A A 
  B B B B B B B B B
    C C C C C C C
      D D D D D
        E E E
          F
        G G G
      H H H H H
    I I I I I I I
  J J J J J J J J J
K K K K K K K K K K K
*/
