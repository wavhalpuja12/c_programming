#include <stdio.h>
int main()
{
    int size;
    printf("\n Enter the size of array : = ");
    scanf("%d", &size); // 5  size( 0 - 4 )index

    int arr[size];
    
    printf("\n Enter the elements of array : = ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\n The elements of array are : = ");
    for (int i = 0; i < size; i++)
    {
        printf("%d , ", arr[i]);
    }

    printf("\n tHE ARRAY IN REVERSE ORDER : = ");
    for (int i = size - 1; i >= 0; i--)
    {
        printf("%d , ", arr[i]);
    }

    printf("\n The original array are : = ");
    for (int i = 0; i < size; i++)
    {
        printf("%d , ", arr[i]);
    }

    return 0;
}