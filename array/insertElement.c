#include <stdio.h>
int main() {
    int arr[50], size, pos, elem;

    printf("Enter size of array: ");
    scanf("%d", &size);

    printf("Enter %d elements: ", size);
    for(int i=0; i<size; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Array before insertion:\n ");
    for(int i=0; i<size; i++) {
        printf("%d ,", arr[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &elem);

    printf("Enter position (1 to %d): ", size+1);
    scanf("%d", &pos);


    for(int i=size; i>=pos; i--) {
        arr[i] = arr[i-1];
    }

    arr[pos-1] = elem;  
    size++;

    printf("Array after insertion: ");
    for(int i=0; i<size; i++) {
        printf("%d ,", arr[i]);
    }

    return 0;
}
