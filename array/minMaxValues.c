#include<stdio.h>
int main(){
    int size;
    printf("\n Enter the size of array:");
    scanf("%d",&size);

    int arr[size];

    printf("\n Enter the element of array:");
    for(int i=0 ;i<size; i++){
        scanf("%d",&arr[i]);

    }

    printf("\n print the original array:");
    for(int i=0 ;i<size; i++){
        printf("%d ,",arr[i]);
        
    }
    
    int min,max;
    max= min= arr[0];
    for(int i=0 ;i<size; i++){
        if(arr[i]>max)
        {
           max = arr[i];
        }
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    
    printf("\n Maximum element = %d", max);
    printf("\n Minimum element = %d", min);
    


    return 0;
}