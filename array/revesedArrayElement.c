#include <stdio.h>

int main() {
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of array: ");
    for(int i=0; i<size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal array: ");
    for(int i=0; i<size; i++) {
        printf("%d ", arr[i]);
    }

    
    for(int i=0; i<size; i++) {
        int num = arr[i], rev = 0;
        while(num > 0) {
            rev = rev*10 + (num % 10);  
            num = num / 10;             
        }
        arr[i] = rev;  
    }

    printf("\nArray after reversing each element: ");
    for(int i=0; i<size; i++) {
        printf("%d , ", arr[i]);
    }

    return 0;
}
