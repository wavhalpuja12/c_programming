#include<stdio.h>
int main(){

    int n;
    printf("\n Enter the limit:");
    scanf("%d",&n);

    for(int i=1 ;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j>=i){
                if(i%2!=0){
                    printf("%d ",i);

                }
                else{
                    printf("- ");
                }
                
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
 1 1 1 1 1 1 1 1 
  - - - - - - -
    3 3 3 3 3 3
      - - - - -
        5 5 5 5
          - - -
            7 7
              -
*/

