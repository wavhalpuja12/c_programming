#include<stdio.h>
int main(){
    int size,x;
    printf("\n Enter the size of array:");
    scanf("%d",&size);

    int arr[size];
    printf("\n Enter the element of array:");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    printf("\n Enter the element you want to search:");
    scanf("%d",&x);
    int i;
    for( i=0; i<size; i++){
        if(arr[i]==x){
            printf("\n %d is found at the index =%d",x ,i);
            break;
        }
        
    }
    if(i==size)
    printf("\n not found");


    return 0;
}