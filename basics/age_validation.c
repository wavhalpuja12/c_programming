#include<stdio.h>
int main(){

    int age;
    printf("\nEnter age: ");
    scanf("%d", &age);

    if(age >= 18 && age < 60)
    {
        printf("\nValid for vote");
    }
    else if(age > 0 && age < 18)
    {
        printf("\nInvalid for vote");
    }
    else
    {
        printf("\nDo not Exist");
    }

    printf("\nEnd of main");
    return 0;
}