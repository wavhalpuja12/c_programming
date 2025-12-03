#include<stdio.h>
int main(){
    int limit;
    printf("\n Enter a starting number:");
    scanf("%d",&limit);

    for(int i=limit; i>=1; i--){
        printf("\n %d",i);

    }
    printf("\n");
    
    
    return 0;

    
}

/*
10
 9
 8
 7
 6
 5
 4
 3
 2
 1
*/