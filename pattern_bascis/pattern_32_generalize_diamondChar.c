#include <stdio.h>
int main() 
{
    int n, k = 0;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = 1; i <= 2*n-1; i++) 
    {
        (i <= n) ? k++ : k--;   // increase till n, then decrease

        for(int j = 1; j <= 2*n-1; j++)
        {
            if(j >= n+1-k && j <= n-1+k){
                printf("%c ", k+64);   // 65 = 'A'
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
          A
        B B B
      C C C C C
    D D D D D D D
  E E E E E E E E E
F F F F F F F F F F F
  E E E E E E E E E
    D D D D D D D
      C C C C C
        B B B
          A

*/