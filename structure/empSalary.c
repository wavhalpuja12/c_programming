#include<stdio.h>
typedef struct employee
{
    int id; 
    char name[20];  
    int basicSalary;
    float grossSalary;
} Employee;
int main(){

    Employee e[2];
    for(int i = 0; i<2;i++){

        printf("\n Enter details of Employee:%d",i+1);
        printf("\n Enter employee id:");
        scanf("%d",&e[i].id);
        printf("\n Enter Employee Name:");
        scanf("%s",&e[i].name);
        printf("\n Enter Employee salary:");
        scanf("%d",&e[i].basicSalary);

        e[i].grossSalary = e[i].basicSalary+(e[i].basicSalary*0.20);

    }
    
    printf("\nEmployee Details:\n");
    for (int i = 0; i < 2; i++) {
        printf("%d. id: %d, Name: %s, grossSalary: %f\n", 
               i + 1, e[i].id, e[i].name, e[i].grossSalary);
    }


    return 0;
}