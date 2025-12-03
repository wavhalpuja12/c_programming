/*
        A
      A A A
    A A A A A
  A A A A A A A
A A A A A A A A A
  A A A A A A A
    A A A A A     
      A A A
        A
*/
#include<stdio.h>
int main(){
  int k=0,n;
  printf("Enter limit:");
  scanf("%d",&n);
  for(int i=1;i<=2*n-1; i++){
    (i<=n)?k++:k--;
    for(int j=1; j<=2*n-1; j++){
      if(j>=n+1-k && j<=n-1+k){
        printf("A ");
      }
      else{
        printf("  ");
      }
    }
    printf("\n");
  }
  return 0;
}