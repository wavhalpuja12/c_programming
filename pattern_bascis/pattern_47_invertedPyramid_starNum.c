#include<stdio.h>
int main(){
    
    for(int i = 5; i >= 1; i--){  // start from n and go down
        for(int j = 1; j <= 9; j++){
            if(j >= 6-i && j <= 4+i){
                if(i%2==0){
                    printf("* ");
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
  * * * * * * *
    C C C C C
      * * *
        A
*/
