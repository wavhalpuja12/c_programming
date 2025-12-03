#include <stdio.h>
int main(){
    int marks;
    printf("\n Enter the marks of student:");
    scanf("%d", &marks);
    if (marks<=0 && marks>100){
        printf(" marks are not valid");
    }
    else if(marks>=90){
        printf("\n student pass with distinction");

    }
    else if(marks>=80){
        printf("\n student pass with Grade A");

    }
    else if(marks>=70){
        printf("\n student pass with B grade");

    }
    else if(marks>=60){
        printf("\n student pass with C grade");

    }
    else if(marks>=50){
        printf("\n student pass with D grade");

    }
    else if(marks>=40){
        printf("\n student pass with E grade");

    }
    else if(marks>=35){
        printf("\n student only  pass");

    }
    else{
        printf("\n student is fail");
    }


    return 0;

}