#include <stdio.h>
// Function declarations
void inputArray(int arr[], int size);
void displayArray(int arr[], int size);
void sortDescending(int arr[], int size);

int main() {
    int size;
    printf("\nEnter the size of array: ");
    scanf("%d", &size);

    int arr[size];

    // Input array elements
    inputArray(arr, size);

    // Print original array
    printf("\nOriginal array: ");
    displayArray(arr, size);

    // Sort array in descending order
    sortDescending(arr, size);

    // Print sorted array
    printf("\nArray in descending order: ");
    displayArray(arr, size);

    return 0;
}

// Function to input array elements
void inputArray(int arr[], int size) {
    printf("\nEnter the elements of array: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
}

// Function to display array elements
void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Function to sort array in descending order
void sortDescending(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
