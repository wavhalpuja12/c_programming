#include <stdio.h>
// fucntions declaration : naam kya hai ...!
void table();
int main()
{
    
    table(); // function calling
    printf("\n this is example of fucntions ..! \n");
    table();  // function use for reuse of code

    return 0;
}
// fucnntion definition : kaam kya haiii ( the detailes process )
void table()
{
    int n = 5;
    for (int i = 1; i <= 10; i++)
    {
        printf("\n%d * %d = %d ", n, i, n * i);
    }
}