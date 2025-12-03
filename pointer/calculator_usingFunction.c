#include<stdio.h>
int addition(int* ,int*);
int subtraction(int* ,int*);
int multiplication(int* ,int*);
int division(int* ,int*);
int main(){
    int a,b,choice;
    printf("\n Enter the values of a and b := ");
    scanf("%d%d", &a,&b);

    do{
        printf("\n *****Menu*****");
        printf("\n1:Addition ");
        printf("\n2: Subtraction ");
        printf("\n3: Multiplication ");
        printf("\n4: Division ");
        printf("\n choose choice :");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1: 
        printf("\n The addition is :=%d", addition(&a,&b));
        break;

        case 2:
        printf("\n The subtraction is :=%d", subtraction(&a,&b));
        break;
        
        case 3:
        printf("\n The multiplication is :=%d", multiplication(&a,&b));
        break;
        
        case 4:
        printf("\n The division is :=%d", division(&a,&b));
        break;
        
        default:
        printf("\n invalid ");
            
        }
    } while(choice!=0);

return 0;
}

int addition(int*a ,int*b){
    return *a + *b;

}
int subtraction(int*a ,int*b){
    return *a - *b;
}
int multiplication(int*a ,int*b){
    return *a * *b;
}
int division(int*a ,int*b){
    return *a / *b;
}






















