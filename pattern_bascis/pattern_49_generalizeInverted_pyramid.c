#include<stdio.h>
int main(){
    int n;
    printf("\n Enter limit:");
    scanf("%d",&n);
    
    
    for(int i = n; i >= 1; i--){  // start from n and go down
        for(int j = 1; j <= 2*n-1; j++){
            if(j >= n+1-i && j <= n-1+i){
                if(i%2==0){
                    printf("1 ");
                }
                else{
                    printf("%c ",64+i);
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
E E E E E E E E E 
  1 1 1 1 1 1 1
    C C C C C
      1 1 1
        A
*/