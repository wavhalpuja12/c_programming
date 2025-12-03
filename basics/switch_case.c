//1: even or odd
//2:positive or negative
//3:greater number  

#include<stdio.h>
int main()
{
    int option ,num,a,b;
    printf("\n ****Menu****");
    printf("\n 1=even or odd");
    printf("\n 2= positive or negative");
    printf("\n 3=greater number");
    printf("\n select option:");
    scanf("%d",&option);
    switch(option)
    
    {
    case 1:
    printf("\n Enter the number: ");
    scanf("%d",&num);
    if(num%2==0){
        printf("\nnumber is even");
    }
    else
    {
        printf("\n number is odd");
        }
    break;
    case 2:
    printf("\n Enter the number: ");
    scanf("%d",&num);
    if(num>0){
        printf("\n number is positive");
    }
    else if(num==0){
        printf("\n number is zero");
    }
    else{
        printf("\n number is negative");
    }
    break;
    case 3:
    printf("\n Enter the two  number: ");
    scanf("%d%d",&a,&b);
    if(a>b){
        printf("\n A=%d is greater",a);
    }
    else{
        printf("\n B=%d is greater",b);

    }
    break;
    default:
        printf("\n Invalid option...!\n");
    }
    printf("\n Out off swicth case ...!");

    return 0;
    

    
}

