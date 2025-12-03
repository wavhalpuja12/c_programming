#include<stdio.h>
int main(){
    int size;
    printf("\n Enter the size of array:");
    scanf("%d",&size);
    int arr[size];

    printf("\n Enter the element of array:");
    for(int i=0 ;i<size; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("\n print the original array:");
    for(int i=0 ;i<size; i++)
    {
        printf("%d ,",arr[i]);
    }
    
    for(int i=0 ;i<size-1; i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if (arr[i] < arr[j])
            {
               int temp = arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
                break;
            }
        }
    }
    printf("\n print element in descending order:");
    for(int i=0 ;i<size; i++)
    {
    printf("%d ,",arr[i]);
        
    }


    return 0;
}