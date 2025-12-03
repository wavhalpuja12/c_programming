#include <stdio.h>
void burgers(); 
void pizza();   
void drinks();  

int main()
{
    int order;
    do
    {    
        printf("\n***Welcome to McDonald's!***\n");
        printf("\n--------Menu---------\n");
        printf("1. Burgers\n");
        printf("2. Pizza\n");
        printf("3. Drinks\n");
        printf("0. Exit\n");
        printf("\nChoose your Order from the Menu: ");
        scanf("%d", &order);

        switch (order)
        {
            case 1:
                burgers();   // take something (user input inside), return nothing
                break;
            case 2:
                pizza();
                break;
            case 3:
                drinks();
                break;
            case 0:
                printf("\nThank you! Visit again!\n");
                break;
            default:
                printf("\nPlease choose a valid option\n");
        }
    }
    while(order != 0);

    return 0;
}

void burgers()
{
    int choice, choice1;

    printf("\nChoose your food choice\n");
    printf("1. Veg Burgers\n");
    printf("2. Non-Veg Burgers\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("\nChoose your Veg Burger:\n");
            printf("1. Crispy Burger\n");
            printf("2. Whopper Burger\n");
            printf("3. Makhani Burger\n");
            scanf("%d", &choice1);

            switch (choice1)
            {
                case 1: printf("\nYou ordered - Veg: Crispy Burger\n"); break;
                case 2: printf("\nYou ordered - Veg: Whopper Burger\n"); break;
                case 3: printf("\nYou ordered - Veg: Makhani Burger\n"); break;
                default: printf("\nInvalid choice\n");
            }
            break;

        case 2:
            printf("\nChoose your Non-Veg Burger:\n");
            printf("1. Chicken Makhani Burger\n");
            printf("2. Chicken Whopper Burger\n");
            printf("3. Tandoori Chicken Burger\n");
            scanf("%d", &choice1);

            switch (choice1)
            {
                case 1: printf("\nYou ordered - Non-Veg: Chicken Makhani Burger\n");
                break;

                case 2: printf("\nYou ordered - Non-Veg: Chicken Whopper Burger\n");
                break;

                case 3: printf("\nYou ordered - Non-Veg: Tandoori Chicken Burger\n"); 
                break;

                default: printf("\nInvalid choice\n");
            }
            break;

        default:
            printf("\nInvalid choice\n");
    }
}

void pizza()
{
    int choice, choice1;

    printf("\nChoose your food choice\n");
    printf("1. Veg Pizza\n");
    printf("2. Non-Veg Pizza\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("\nChoose your Veg Pizza:\n");
            printf("1. Margherita\n");
            printf("2. Cheese & Corn\n");
            printf("3. Peppy Paneer\n");
            scanf("%d", &choice1);

            switch (choice1)
            {
                case 1: printf("\nYou ordered - Veg: Margherita Pizza\n"); break;
                case 2: printf("\nYou ordered - Veg: Cheese & Corn Pizza\n"); break;
                case 3: printf("\nYou ordered - Veg: Peppy Paneer Pizza\n"); break;
                default: printf("\nInvalid choice\n");
            }
            break;

        case 2:
            printf("\nChoose your Non-Veg Pizza:\n");
            printf("1. Indie Chicken Tikka\n");
            printf("2. Chicken Golden Delight\n");
            printf("3. Chicken Dominator\n");
            scanf("%d", &choice1);

            switch (choice1)
            {
                case 1: printf("\nYou ordered - Non-Veg: Indie Chicken Tikka\n"); break;
                case 2: printf("\nYou ordered - Non-Veg: Chicken Golden Delight\n"); break;
                case 3: printf("\nYou ordered - Non-Veg: Chicken Dominator\n"); break;
                default: printf("\nInvalid choice\n");
            }
            break;

        default:
            printf("\nInvalid choice\n");
    }
}

void drinks()
{
    int choice, choice1;

    printf("\nChoose your Drink choice\n");
    printf("1. Juices\n");
    printf("2. Soft Drinks\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("\nChoose your Juice:\n");
            printf("1. Red Grapefruit\n");
            printf("2. Orange Blend\n");
            printf("3. Fruit Punch\n");
            scanf("%d", &choice1);

            switch (choice1)
            {
                case 1: printf("\nYou ordered - Juice: Red Grapefruit\n"); break;
                case 2: printf("\nYou ordered - Juice: Orange Blend\n"); break;
                case 3: printf("\nYou ordered - Juice: Fruit Punch\n"); break;
                default: printf("\nInvalid choice\n");
            }
            break;

        case 2:
            printf("\nChoose your Soft Drink:\n");
            printf("1. Coke\n");
            printf("2. Sprite\n");
            printf("3. Limca\n");
            scanf("%d", &choice1);

            switch (choice1)
            {
                case 1: printf("\nYou ordered - Soft Drink: Coke\n"); break;
                case 2: printf("\nYou ordered - Soft Drink: Sprite\n"); break;
                case 3: printf("\nYou ordered - Soft Drink: Limca\n"); break;
                default: printf("\nInvalid choice\n");
            }
            break;

        default:
            printf("\nInvalid choice\n");
    }
}
