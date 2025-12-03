#include <stdio.h>
typedef struct Employee
{
    int id;
    char name[20];
    int salary;
} Employee;
int main()
{
    Employee e[3]; // array of structure

    for (int i = 0; i < 3; i++)
    {
        printf("\n --- Enter Info of Emp No : = %d --- ", i + 1);
        printf("\n Enter the id : = ");
        scanf("%d", &e[i].id);
        printf("\n Enter the Name : = ");
        scanf("%s", &e[i].name);
        printf("\n Enter the Salary : = ");
        scanf("%d", &e[i].salary);
    }

    for (int i = 0; i < 3; i++)
    {
        printf("\n --- The Info of Emp No : = %d --- ", i + 1);
        printf("\n The id : = %d", e[i].id);
        printf("\n The Name : = %s", e[i].name);
        printf("\n The Salary : = %d", e[i].salary);
    }

    return 0;
}
