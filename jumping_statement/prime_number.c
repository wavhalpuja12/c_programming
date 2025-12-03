#include<stdio.h>
int main(){
    int n;
    printf("\nEnter a number:");
    scanf("%d",&n);
    int count =0;
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            count ++;
        }
    
    }
    if(count==0){
        printf("\n is a prime number");
    }else{
        printf("\n not prime");
    }

    return 0;


}