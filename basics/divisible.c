#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d", &n);

    if(n % 3 == 0 && n % 5!=0)
    {
        printf("C");
    }
    else if(n % 5 == 0 && n % 3 != 0)
    {
        printf("language");
    }
    else if(n % 3 == 0 && n%5 == 0)
    {
        printf("C language");

    }
    
    return 0;
}