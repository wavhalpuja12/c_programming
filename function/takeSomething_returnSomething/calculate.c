#include <stdio.h>

int isEven(int num);
float rectangleArea(float length, float breadth);
int profitOrLoss(int cost, int selling);
float cToF(float c);
float fToC(float f);

int main() {
    int option;

    do {
        printf("\n----- MENU -----");
        printf("\n1. Even or Odd");
        printf("\n2. Area of Rectangle");
        printf("\n3. Profit or Loss");
        printf("\n4. Celsius to Fahrenheit");
        printf("\n5. Fahrenheit to Celsius");
        printf("\n0. Exit");
        
        printf("\nEnter your option: ");
        scanf("%d", &option);

        switch (option) {
            case 1: {
                int n;
                printf("Enter a number: ");
                scanf("%d", &n);
                printf("%d is %s\n", n, isEven(n) ? "Even" : "Odd");
                break;
            }
            case 2: {
                float l, b;
                printf("Enter length and breadth: ");
                scanf("%f%f", &l, &b);
                printf("Area = %.2f\n", rectangleArea(l, b));
                break;
            }
        
            case 3: {
                int cost, sell;
                printf("Enter cost price and selling price: ");
                scanf("%d%d", &cost, &sell);
                int result = profitOrLoss(cost, sell);
                if (result > 0)
                    printf("Profit = %d\n", result);
                else if (result < 0)
                    printf("Loss = %d\n", -result);
                else
                    printf("No profit, no loss\n");
                break;
            }
            case 4: {
                float c;
                printf("Enter Celsius: ");
                scanf("%f", &c);
                printf("%.2f Celsius = %.2f Fahrenheit\n", c, cToF(c));
                break;
            }
            case 5: {
                float f;
                printf("Enter Fahrenheit: ");
                scanf("%f", &f);
                printf("%.2f Fahrenheit = %.2f Celsius\n", f, fToC(f));
                break;
            }
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (option != 0);

    return 0;
}

int isEven(int num) 
{ 
    return num % 2 == 0; 
}

float rectangleArea(float length, float breadth) 
{ 
    return length * breadth; 
}

int profitOrLoss(int cost, int selling) 
{ 
    return selling - cost; 
}
float cToF(float c) 
{ 
    return (c * 9 / 5) + 32; 
}
float fToC(float f) 
{ 
    return (f - 32) * 5 / 9; 
}