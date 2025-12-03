#include<stdio.h>
int main(){
    int size;
    printf("\n Enter size of array:");
    scanf("%d",&size);

    int arr[size];
    printf("\n Enter the element of array:");

    for(int i = 0; i<size; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n print the original array:");
    for(int i = 0; i<size; i++)
    {
        printf("%d ,",arr[i]);
    }

    for(int i = 0 ;i<size/2;i++)
    {
        int temp =arr[i];
        arr[i]=arr[size-1-i];
        arr[size-1-i]=temp;
    }
    printf("\n print the reveresed array:");
    for(int i = 0; i<size; i++)
    {
        printf("%d ,",arr[i]);
    }


    return 0;
}