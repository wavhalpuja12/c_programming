#include<stdio.h>
typedef struct student
{
    int rollNumber; 
    char name[20];  
    int marks;
} Student;
int main(){

    Student s[3];
    for(int i = 0; i<3;i++){

        printf("\n Enter details of student:%d",i+1);
        printf("\n Enter student Roll number:");
        scanf("%d",&s[i].rollNumber);
        printf("\n Enter student Name:");
        scanf("%s",&s[i].name);
        printf("\n Enter student Marks:");
        scanf("%d",&s[i].marks);
    }
    // for(int i = 0; i<3;i++){

    //     printf("\n Enter details of student:%d",i+1);
    //     printf("\n student Roll number:%d",s[i].rollNumber);
    //     printf("\n student Name:%s",s[i].name);
    //     printf("\n student Marks:%d",s[i].marks);
        
    // }
    printf("\nStudent Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d. Roll Number: %d, Name: %s, Marks: %d\n", 
               i + 1, s[i].rollNumber, s[i].name, s[i].marks);
    }


    return 0;
}