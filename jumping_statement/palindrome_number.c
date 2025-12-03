#include <stdio.h>

int main() {
    int num, original, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;  

    
    for(; num > 0; num = num / 10) {
        rev = rev * 10 + (num % 10);
    }

    
    if(original == rev) {
        printf("It is a palindrome number.\n");
    } else {
        printf("It is not a palindrome number.\n");
    }

    return 0;
}
