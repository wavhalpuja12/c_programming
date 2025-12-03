#include<stdio.h>
int main(){
    int A[2][2], T[2][2];
    int i,j;

    printf("Enter 2x2 matrix:\n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d", &A[i][j]);
        }
    }

    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            T[j][i]=A[i][j];
        }
    }

    printf("Transpose of matrix:\n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("%d ", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}
