// 153  Armstrong number...........
#include<stdio.h>
int main(){
    int n;
    printf("\n Enter a number:");  
    scanf("%d",&n);
    
    int original=n;
    int total =0;

    for(;n>0;n=n/10 ){
        int rem=n%10;

        total +=rem*rem*rem;
    }
    if(total==original){
        printf("Armstrong number");

    }
    else{
        printf("not Armstrong number");
    }


    return 0;
}

