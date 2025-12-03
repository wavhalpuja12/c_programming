#include <stdio.h>
void areaCircle();
void areaSquare();
void areaRectangle();
int main()
{
    int choice;
    
    do{
    printf("\n -------- Menu --------- ");
    printf("\n 1 : Area of Circle ");
    printf("\n 2 : Area of Square ");
    printf("\n 3 : Area of Reactangle ");

    printf("\n Enter The choice: = ");
    scanf("%d", &choice); // 1

    switch (choice) // 2
    {
    case 1:
        areaCircle();
        break;
    case 2:
        areaSquare();
        break;
    case 3:
        areaRectangle();
        break;
    default:
        printf("\n INvalid choice ...! \n");
    }
    
    }
    while(choice!=0);

    printf("\n Out off swicth case ...!");

    return 0;
}

void areaCircle(){
        int radius;
        printf("\n Enter the RAdius : = ");
        scanf("%d", &radius);
        printf("\n The Area of Circle is : = %f ", 3.14 * radius * radius);
}
void areaSquare(){
        int side;
        printf("\n Enter the side : = ");
        scanf("%d", &side);
        printf("\n The Area of Square is : = %d ", side * side);
}
void areaRectangle(){
        int length,width;
        printf("\n Enter the length and width : = ");
        scanf("%d%d", &length, &width);
        printf("\n The Area of Rectangle is : = %d ", length * width);
}