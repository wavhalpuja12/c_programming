#include <stdio.h>
int main(){
    int option ,actualPrice,sellingPrice;
    printf("\n *****menu****");
    printf("\n 1:calculate profit");
    printf("\n 2:calculate loss");
    printf("\n select option:");
    scanf("%d",&option);

    switch(option){

        case1:
            printf("\n Enter  product actual price:");
            scanf("%d",&actualPrice);
            printf("\n Enter selling price:");
            scanf("%d",&sellingPrice);
            if(sellingPrice>actualPrice){
                printf("\n The profit is:=%d",sellingPrice-actualPrice);
            }
            else{
                printf("\n There is no profit");
            }
            break;

        case2:
            printf("\n Enter  product actual price:");
            scanf("%d",&actualPrice);
            printf("\n Enter selling price:");
            scanf("%d",&sellingPrice);
            if(sellingPrice<actualPrice){
                printf("\n The Loss is:=%d",actualPrice-sellingPrice);
            }
            else{
                printf("\n There is no Loss");
            }
            break;

        default:
            printf("\n Invalid input");
    
    

            

    }


    return 0;

}