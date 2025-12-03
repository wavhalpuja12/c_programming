#include<stdio.h>
int main(){
  int k=0,n;
  printf("Enter limit:");
  scanf("%d",&n);
  for(int i=1;i<=2*n-1; i++){
    (i<=n)?k++:k--;
    for(int j=1; j<=2*n-1; j++){
      if(j>=n+1-k && j<=n-1+k){
        if(i%2==0){
            printf("%c ",64+i);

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
            1
          B B B
        1 1 1 1 1
      D D D D D D D
    1 1 1 1 1 1 1 1 1
  F F F F F F F F F F F
1 1 1 1 1 1 1 1 1 1 1 1 1
  H H H H H H H H H H H
    1 1 1 1 1 1 1 1 1
      J J J J J J J
        1 1 1 1 1
          L L L
            1
                       */