#include<stdio.h>
int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= 2*n-1; j++){   // total columns = 2*n-1
            if(j >= n+1-i && j <= n-1+i){
                printf("%c ",64+i);
                
            }
            else{
                printf("  ");  // spaces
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
*/
