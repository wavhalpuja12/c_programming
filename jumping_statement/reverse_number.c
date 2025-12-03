#include <stdio.h>

int main() {
    int num, rev=0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(; num > 0; num = num / 10) {
        rev = rev * 10 + (num % 10);
    }

    printf("Reversed number: %d", rev);

    return 0;
}
