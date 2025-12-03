#include <stdio.h>

// function declarations
int burger(int choice);
int pizza(int choice);
int drink(int choice);

int main() 
{
    int option, totalBill = 0, price;

    do 
    {
        printf("\n----- MCDONALD'S MENU -----");
        printf("\n1. Burger");
        printf("\n2. Pizza");
        printf("\n3. Drink");
        printf("\n0. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &option);

        switch (option) 
        {
            case 1:
                price = burger(option);
                totalBill += price;
                break;
            case 2:
                price = pizza(option);
                totalBill += price;
                break;
            case 3:
                price = drink(option);
                totalBill += price;
                break;
            case 0:
                printf("\nYour total bill = %d Rs\n", totalBill);
                printf("Thank you! Visit again.\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (option != 0);

    return 0;
}

// Burger function
int burger(int choice) 
{
    int bChoice, price = 0;
    printf("\n--- Burger Menu ---");
    printf("\n1. Veg Burger (50 Rs)");
    printf("\n2. Chicken Burger (80 Rs)");
    printf("\n3. Cheese Burger (70 Rs)");
    printf("\nEnter your burger choice: ");
    scanf("%d", &bChoice);

    switch (bChoice) 
    {
        case 1: printf("You ordered Veg Burger\n"); price = 50; break;
        case 2: printf("You ordered Chicken Burger\n"); price = 80; break;
        case 3: printf("You ordered Cheese Burger\n"); price = 70; break;
        default: printf("Invalid burger choice\n");
    }
    return price;   // return price to main
}

// Pizza function
int pizza(int choice) 
{
    int pChoice, price = 0;
    printf("\n--- Pizza Menu ---");
    printf("\n1. Veg Pizza (100 Rs)");
    printf("\n2. Chicken Pizza (150 Rs)");
    printf("\n3. Cheese Pizza (120 Rs)");
    printf("\nEnter your pizza choice: ");
    scanf("%d", &pChoice);

    switch (pChoice) 
    {
        case 1: printf("You ordered Veg Pizza\n"); price = 100; break;
        case 2: printf("You ordered Chicken Pizza\n"); price = 150; break;
        case 3: printf("You ordered Cheese Pizza\n"); price = 120; break;
        default: printf("Invalid pizza choice\n");
    }
    return price;   // return price to main
}

// Drink function
int drink(int choice) 
{
    int dChoice, price = 0;
    printf("\n--- Drink Menu ---");
    printf("\n1. Juice (40 Rs)");
    printf("\n2. Soft Drink (30 Rs)");
    printf("\n3. Cold Coffee (60 Rs)");
    printf("\nEnter your drink choice: ");
    scanf("%d", &dChoice);

    switch (dChoice) 
    {
        case 1: printf("You ordered Juice\n"); price = 40; break;
        case 2: printf("You ordered Soft Drink\n"); price = 30; break;
        case 3: printf("You ordered Cold Coffee\n"); price = 60; break;
        default: printf("Invalid drink choice\n");
    }
    return price;   // return price to main
}
