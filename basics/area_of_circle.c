#include<stdio.h>

int main(){

    int radius ;
    printf("\n Enter the radius of circle:");
    scanf("%d" ,&radius);

    float area = 3.14 * radius * radius;

    printf("\nThe area of circle: %f", area);
    return 0;
}