#include <stdio.h>
int main() {
    int a, b, temp;
    int *p1, *p2;

    // Input
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Assign pointers
    p1 = &a;
    p2 = &b;

    printf("Before swap: a = %d, b = %d\n", a, b);

    // Swap using pointers
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
