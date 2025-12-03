#include<stdio.h>
int main()
{
    int limit,odd_sum=0,even_sum=0;
    printf("\n Enter a integer:");
    scanf("%d",&limit);
    
    
    for(int i=1;i<=limit;i++)
    {
        if(i%2==0){
            even_sum +=i;
        
        }
        else{
            odd_sum +=i;
        
        }

    }
    printf("\n even sum is :%d",even_sum);
    printf("\n odd sum is :%d",odd_sum);

    return 0;
}