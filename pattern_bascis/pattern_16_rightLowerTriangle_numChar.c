#include<stdio.h>
int main(){
    for(int i = 1; i <= 5; i++){
        for(int j = 5; j >= 1; j--){
            if(j <=i){
                if(i%2==0){
                    printf("0 ");

                }
                else{
                    printf("A ");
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
        A 
      0 0
    A A A
  0 0 0 0
A A A A A
*/
