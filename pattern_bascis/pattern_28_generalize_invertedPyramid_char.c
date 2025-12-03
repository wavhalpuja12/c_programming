#include<stdio.h>
int main()
{
    int n;
    printf("Enter limit:");
    scanf("%d",&n);
    for(int i=n; i>=1;i--){
        for(int j =1;j<=2*n-1;j++){
            if(j>=n+1-i && j<=n-1+i){
                printf("%c ", 64+i);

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
E E E E E E E E E 
  D D D D D D D
    C C C C C
      B B B
        A
*/