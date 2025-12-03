#include<stdio.h>
void areaCircle(int radius,float *area);
void areaRectangle(int length,int width,float *area);
void areaSquare(int side,float *area);
int main(){
    int choice,radius,length,width,side;
    float area;
    do{
        printf("\n****menu****\n");
        printf("\n 1: Area of Circle");
        printf("\n 2:Area of Rectangle");
        printf("\n 3:Area of Square");
        printf("\n Select Choice:");
        scanf("%d",&choice);

        switch(choice){

            case 1:
                printf("\n Enter radius of circle:");
                scanf("%d",&radius);
                areaCircle(radius,&area);
                printf("\n Area of circle is=%f",area);
                break;

            case 2:
                printf("\n Enter length of rectangle:");
                scanf("%d",&length);
                printf("\n Enter width of rectangle:");
                scanf("%d",&width);
                areaRectangle(length,width,&area);
                printf("\n Area of rectangle is=%f",area);
                break;

            case 3:
                printf("\n Enter side of square:");
                scanf("%d",&side);
                areaCircle(side,&area);
                printf("\n Area of square is=%f",area);
                break;

            default:
                printf("Invalid choice!\n");

        }
    }while(choice!=0);
    


    return 0;
}

void areaCircle(int radius,float *area){
    *area = 3.14*radius;
    
}
void areaRectangle(int length,int width,float *area){
    *area = length * width;
}
void areaSquare(int side,float *area){
    *area = side * side;
}