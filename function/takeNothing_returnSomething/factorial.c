#include <stdio.h>
int factorial();
int main()
{
    // way 1 : by storing into another var 
    int fact = factorial();
    printf("\n the factorial is : = %d ", fact);

    // way 2 : by directlt calling in pf 
    printf("\n the factorial is : = %d ", factorial());
    return 0;
}
int factorial()
{
    int n = 5, fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i; // fact = fact * i  shorthand property
    }
    return fact;
}