#include<stdio.h>
int main()
{
  int a,b,c;
  printf("\n Enter the three number:");
  
  scanf("%d%d%d",&a,&b,&c);

  if(a>b && a>c){
    printf("\n A=%d is greater",a);
  }
  else if(b>a && b>c){
    printf("\n B=%d is greater",b);

  }
  else if(c>a && c>b){
    printf("\n C=%d is greater",c);

  }
  else if(c==a && c==b){
    printf("\n All are equal");

  }
  else{
    printf("\n invalid number");

  }


    return 0;
}