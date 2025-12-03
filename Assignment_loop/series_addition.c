#include<stdio.h>
int main(){
    int limit,sum1;
    printf("\n Enter a integer:");
    scanf("%d",&limit);
    sum1 =0;

    for(int i=1;i<=limit;i++){
        sum1 +=i;
    


    }
    printf("\n Total sum is %d ",sum1);
    
    return 0;
}