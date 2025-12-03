#include<stdio.h>
int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = n; i >= 1; i--){  // start from n and go down
        for(int j = 1; j <= 2*n-1; j++){
            if(j >= n+1-i && j <= n-1+i){
                if(i % 2 != 0){
                    printf("0 ");
                }
                else{
                    printf("1 ");
                }
            }
            else{
                printf("  "); // spaces
            }
        }
        printf("\n");
    }
    return 0;
}


/*
0 0 0 0 0 0 0 0 0 0 0 0 0 
  1 1 1 1 1 1 1 1 1 1 1
    0 0 0 0 0 0 0 0 0
      1 1 1 1 1 1 1
        0 0 0 0 0
          1 1 1
            0

*/