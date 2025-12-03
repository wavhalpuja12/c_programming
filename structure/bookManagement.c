#include<stdio.h>
typedef struct bookManagement
{
    char title[30]; 
    char author[20];  
    int  price;
} BookManagement;
int main(){

    BookManagement b[3];
    for(int i = 0; i<3;i++){

        printf("\n Enter details of book:%d",i+1);
        printf("\n Enter title of book:");
        scanf("%s",&b[i].title);
        printf("\n Enter Author  Name:");
        scanf("%s",&b[i].author);
        printf("\n Enter book price:");
        scanf("%d",&b[i].price);
    }
    
    printf("\nBook Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d. title: %s, author: %s, price: %d\n", 
               i + 1, b[i].title, b[i].author, b[i].price);
    }


    return 0;
}