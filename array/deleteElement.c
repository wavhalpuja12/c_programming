#include <stdio.h>
int main() {
    int arr[50], size, pos, elem;

    printf("Enter size of array: ");
    scanf("%d", &size);

    printf("Enter %d elements: ", size);
    for(int i=0; i<size; i++) {
        scanf("%d", &arr[i]);
    }

    // printf("Enter element to delete: ");
    // scanf("%d", &elem);

    printf("Enter position : ", size+1);
    scanf("%d", &pos);


    for(int i=pos-1; i<=size-1; i++) {
        arr[i] = arr[i+1];
    }

    // arr[pos-1] = elem;  
    size--;

    printf("Array after deletion: ");
    for(int i=0; i<size; i++) {
        printf("%d ,", arr[i]);
    }

    return 0;
}
