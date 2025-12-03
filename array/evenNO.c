#include<stdio.h>
int main()
{
    int size;
    printf("\n Enter the size of array:");
    scanf("%d",&size);

    int arr[size];
    printf("\n Enter the element of array:");
    for(int i=0; i<size; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    printf("print even number from array:");
    for(int i=0; i<size; i++)
    {
        if(arr[i]%2==0)
        {
            printf("%d ,",arr[i]);
        }
        
    }


    return 0;
}