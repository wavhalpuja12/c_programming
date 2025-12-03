#include <stdio.h>

int main() {
    int num = 10;        // normal integer variable
    int *p;            // pointer to an integer

    p = &num;          // store the address of num in pointer

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Value stored in ptr (address): %p\n", p);
    printf("Value pointed by ptr: %d\n", *p);

    // Changing value using pointer
    *p = 20;
    printf("\nAfter changing value using pointer:\n");
    printf("Value of num: %d\n", num);

    return 0;
}
