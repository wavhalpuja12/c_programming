#include<stdio.h>
int main() {
    int A[2][2];
    int i, j;

  
    printf("Enter 2x2 matrix:\n");
    for(i=0; i<2; i++) {
        for(j=0; j<2; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    
    for(i=0; i<2; i++) {
        int temp = A[i][0];   
        A[i][0] = A[i][1];
        A[i][1] = temp;
    }

    
    printf("Matrix after reversing columns:\n");
    for(i=0; i<2; i++) {
        for(j=0; j<2; j++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
