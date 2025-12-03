#include <stdio.h>
// Function declarations
void checkPrime(int n);
void checkPalindrome(int n);
void checkArmstrong(int n);

int main() 
{
    int choice;

    do {
        printf("\n------ Menu ------\n");
        printf("1. Check Prime Number\n");
        printf("2. Check Palindrome Number\n");
        printf("3. Check Armstrong Number\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                checkPrime(0);      // num not needed since scanned inside
                break;
            case 2: 
                checkPalindrome(0);
                break;
            case 3: 
                checkArmstrong(0);
                break;
            case 0: 
                printf("\nExiting program...\n");
                break;
            default:
                printf("\nPlease choose a valid option\n");
        }
    } while (choice != 0);

    return 0;
}

// Function to check Prime
void checkPrime(int n) 
{
    int count = 0;
    printf("\nEnter a number: ");
    scanf("%d", &n);

    if (n <= 1) 
    {
        printf("%d is NOT a Prime Number\n", n);
    } 
    else 
    {
        for (int i = 2; i < n; i++) {
            if (n % i == 0) 
            {
                count++;
                break;
            }
        }
        if (count == 0)
            printf("%d is a Prime Number\n", n);
        else
            printf("%d is NOT a Prime Number\n", n);
    }
}

// Function to check Palindrome
void checkPalindrome(int n) 
{
    int original, reversed = 0;
    printf("\nEnter a number: ");
    scanf("%d", &n);

    original = n;
    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }

    if (original == reversed)
        printf("%d is a Palindrome Number\n", original);
    else
        printf("%d is NOT a Palindrome Number\n", original);
}

// Function to check Armstrong
void checkArmstrong(int n) {
    int original, sum = 0, digit, temp, count = 0;
    printf("\nEnter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    // Count digits
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = n;
    while (temp > 0) {
        digit = temp % 10;

        int power = 1;
        for (int i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        printf("%d is an Armstrong Number\n", original);
    else
        printf("%d is NOT an Armstrong Number\n", original);
}
