
#include<stdio.h>
int main(){
    int n;
    printf("Enter limit:");
    scanf("%d",&n);
    for(int i = 1; i <=n; i++){
        int count = 0; 
        for(int j = 1; j <=2*n-1; j++){
            if(j >= n+1- i && j <= n-1+ i){
                if(count % 2 == 0){
                    printf("* ");
                } else {
                    printf("- ");
                }
                count++; 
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
        *
      * - *       
    * - * - *     
  * - * - * - *   
* - * - * - * - * 
*/
