#include <stdio.h>
void profit();
void loss();
int main()
{
    int choice;
    do
    {

    printf("\n ------  Menu ------- \n");
    printf("\n 1 : Profit ");
    printf("\n 2 : Loss ");

    printf("\n Which operation u want to perform : = ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        profit();
        break;
    case 2:
        loss();
        break;
    default:
        printf("\n Invalid choice ...! ");
    }

    }while(choice != 0 );

    return 0;
}
void profit(){
        int sellingPrice ,actualPrice;
        printf("\n ------- Profit -------- \n");
        printf("\n Enter the Products Actual Price : = ");
        scanf("%d", &actualPrice);
        printf("\n Enter the Products Selling Price : = ");
        scanf("%d", &sellingPrice);
        if (sellingPrice > actualPrice)
        {
            printf("\n The Profit is : = %d ", sellingPrice - actualPrice);
        }
        else if (actualPrice == sellingPrice)
        {
            printf("\n Equal Margin ( No Profit and No Loss )");
        }
        else
        {
            printf("\n SORRY : There is no profit ..! \n");
        }
}
void loss(){
        int sellingPrice ,actualPrice;
        printf("\n ------- Loss -------- \n");
        printf("\n Enter the Products Actual Price : = ");
        scanf("%d", &actualPrice);
        printf("\n Enter the Products Selling Price : = ");
        scanf("%d", &sellingPrice);
        if (actualPrice > sellingPrice)
        {
            printf("\n The Loss is : = %d ", actualPrice - sellingPrice);
        }
        else if (actualPrice == sellingPrice)
        {
            printf("\n Equal Margin ( No Profit and No Loss )");
        }
        else
        {
            printf("\n SORRY : There is no Loss ..! \n");
        }
}