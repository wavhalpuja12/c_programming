//  check number is positive or not

#include <stdio.h>

int main() {
    int num = -5;
    int *ptr ;
    ptr= &num;

    if (*ptr > 0) {
        printf("Number is Positive\n");
    } else {
        printf("Number is Negative\n");
    }

    return 0;
}
