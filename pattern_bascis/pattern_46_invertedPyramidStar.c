#include<stdio.h>
int main(){
    
    for(int i = 5; i >= 1; i--){  // start from n and go down
        for(int j = 1; j <= 9; j++){
            if(j >= 6-i && j <= 4+i){
                printf("* ");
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
* * * * * * * * * * * * * 
  * * * * * * * * * * *
    * * * * * * * * *
      * * * * * * *
        * * * * *
          * * *
            *
*/

