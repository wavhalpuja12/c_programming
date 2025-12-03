#include<stdlib.h>

void Even_Odd(int);
void AreaoR(int, int);
void PN(int);
void PL(int, int);
void CF(float);
void FC(float);


int main(){

    
    int option;
    int n, l, b, ap, sp;
    float cl, fr;

    do 
    {
    printf("\n----MENU-----");
    printf("\nOption 1 - Even or Odd");
    printf("\nOption 2 - Area of Rectangle");
    printf("\nOption 3 - Positive or Negative");
    printf("\nOption 4 - Profit or Loss");
    printf("\nOption 5 - celsius to fahrenheit");
    printf("\nOption 6 - fahrenheit to celsius");
    printf("\nOption 7 - Exit");
    printf("\nOption 0 - Exit");


    printf("\nChoose an Option: ");
    scanf("%d", &option);

    if(option == 1)
    {
        Even_Odd(n);
    }

    else if(option == 2)
    {
        AreaoR(l , b);
    }
    else if (option == 3)
    {
        PN(n);
    }
    else if (option == 4)
    {
        PL(ap, sp);
    }
    else if (option == 5)
    {
        CF(cl);
    }
    else if (option == 6)
    {
        FC(fr);
    }
    else if(option == 7)
    {
        exit(0);
    }
    else
    {
        printf("\nInvalid Option");
    }
    
 }while (option != 0);


     
    return 0;
}


void Even_Odd(int n)
{
    printf("\nEnter the number: ");
    scanf("%d", &n);
    
    if(n % 2 == 0)
    {
        printf("\nEven");
    }
    else
    {
        printf("\nOdd");
    }
}

void AreaoR(int length, int breadth)
{
        printf("\nEnter the length and breadth of rectangle: ");
        scanf("%d%d", &length, &breadth);

        int area = length * breadth;

        printf("\nThe area of Rectangle is: %d", area);
}


void PN(int n)
{
        printf("\nEnter the number: ");
        scanf("%d", &n);

        if(n > 0)
        {
            printf("\nPositive");
        }
        else
        {
            printf("\nNegative");
        }
}


void PL(int purch_p, int sell_p)
{
        
        printf("\nEnter purchase price: ");
        scanf("%d", &purch_p);
        
        printf("\nEnter Selling price: ");
        scanf("%d", &sell_p);
        
        if(purch_p < sell_p){
            printf("\nProfit: %d", (sell_p - purch_p));
        }
        else if(purch_p > sell_p){
            printf("\nLoss: %d", (purch_p - sell_p));
        }
        else{
            printf("\nNo profit, No Loss");
        }
}


void CF(float celcius)
{
        printf("\nEnter the temperature in celsius: ");
        scanf("%f", &celcius);

        float fahrenheit = (celcius * (9.0 / 5.0)) + 32;

        printf("\nThe temperature in Fahrenheit: %f", fahrenheit);
}


void FC(float fahrenheit)
{
        printf("\nEnter the temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);

        float celsius = (fahrenheit - 32) * (5.0 / 9.0);

        printf("\nThe temperature in Celsius: %f", celsius);
}