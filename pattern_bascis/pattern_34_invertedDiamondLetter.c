#include <stdio.h>
 int main() 
{
    int k= 0;
    
    
    for(int i = 1; i <= 9; i++) 
    {
        (i<=5)?k++:k--;
        for(int j = 1;j<=9; j++)
        {
            if(j>=k && j<=10-k){
              printf("%c ",k+64);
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
A A A A A A A A A 
  B B B B B B B
    C C C C C
      D D D
        E
      D D D
    C C C C C
  B B B B B B B
A A A A A A A A A   */