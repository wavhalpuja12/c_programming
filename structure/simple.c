#include<stdio.h>
typedef struct student{
    int id;
    char name[20];
    int age;
} Student;

void output(Student);
Student input(Student);
int main() 
{
    // typedef int Intege;
    // Integer a=10;

    Student s = {101,"Saurabh",28};
    s = input(s);
    output(s);

    return 0;
}
Student input(Student s){

    printf("\n enter the id:= ");
    scanf("%d", &s.id);
    printf("\n enter the name:= ");
    scanf("%s", &s.name);
    printf("\n enter the age:= ");
    scanf("%d", &s.age);
    return s;
}

void output(Student s){
    printf("\n  id := %d", s.id);
    printf("\n  name := %s", s.name);
    printf("\n  age := %d", s.age);
}