#include <stdio.h>

int addition(int a, int b);
int subtraction(int a, int b);
int multiplication(int a, int b);
float division(int a, int b);

int main() {
    int choice, a, b;
    float result;

    do {
        printf("\n----- CALCULATOR MENU -----");
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Multiplication");
        printf("\n4. Division");
        printf("\n0. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
        }

        switch (choice) {
            case 1:
                result = addition(a, b);
                printf("Result = %.2f\n", result);
                break;
            case 2:
                result = subtraction(a, b);
                printf("Result = %.2f\n", result);
                break;
            case 3:
                result = multiplication(a, b);
                printf("Result = %.2f\n", result);
                break;
            case 4:
                if (b == 0)
                    printf("Error! Division by zero.\n");
                else {
                    result = division(a, b);
                    printf("Result = %.2f\n", result);
                }
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 0);

    return 0;
}

int addition(int a, int b) 
{ 
    return a + b; 
}

int subtraction(int a, int b) 
{ 
    return a - b; 
}

int multiplication(int a, int b) 
{
    return a * b; 
}

float division(int a, int b) 
{ 
    return (float)a / b;
}
