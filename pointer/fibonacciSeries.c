#include<stdio.h>
void fiboSeries(int*a,int*b,int*c);
int main(){
    int a=0,b=1,c;
    fiboSeries(&a,&b,&c);


    return 0;
}

void fiboSeries(int*a,int*b,int*c){
    int n;
    printf("\n Enter limit to series:");
    scanf("%d",&n);
    for(int i = 0; i<n;i++){
        printf("%d ,",*a);
        *c = *a + *b;
        *a = *b;
        *b = *c;
    }
    printf("\n");
}