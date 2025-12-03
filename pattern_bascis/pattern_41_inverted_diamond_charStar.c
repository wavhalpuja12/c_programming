#include<stdio.h>
int main(){
  int k=0,n;
  printf("Enter limit:");
  scanf("%d",&n);
  for(int i=1;i<=2*n-1; i++){
    (i<=n)?k++:k--;
    for(int j=1; j<=2*n-1; j++){
      if(j>=k && j<=2*n-k){
        if(i%2==0){
            printf("%c ",i+64);

        }
        else{
            printf("1 ");
        }
        
      }
      else{
        printf("  ");
      }
    }
    printf("\n");
  }
  return 0;
}


/*
1 1 1 1 1 1 1 1 1 
  B B B B B B B
    1 1 1 1 1
      D D D
        1
      F F F       
    1 1 1 1 1
  H H H H H H H
1 1 1 1 1 1 1 1 1
*/