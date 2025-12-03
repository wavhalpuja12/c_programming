#include<stdio.h>
int main()
{
    int size;
    printf("\n Enter the size of array:");
    scanf("%d",&size);
    int arr[size];
    printf("\n Enter the element of array:");
    for(int i =0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    printf("\n Enter the original array:");
    for(int i =0; i<size; i++){
        printf("%d ,",arr[i]);
    }
    printf("\n print prime number:");
    for(int i =0; i<size; i++){
        int count=0;
        int num = arr[i];
        if(num>1){
             for(int j=2;j<num;j++){
                if(num%j==0){
                    count++;
                    break;
                }
            }
            if(count==0){
            printf("%d ,",num);
        }
    }
}

    return 0;
}