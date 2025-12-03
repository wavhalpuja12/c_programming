
#include <stdio.h>
int main() 
{
    int k= 0;
    
    
    for(int i = 1; i <= 9; i++) 
    {
        (i<=5)?k++:k--;
        for(int j = 1;j<=9; j++)
        {
            if(j>=6-k && j<=4+k){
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
        A
      B B B
    C C C C C
  D D D D D D D
E E E E E E E E E
  D D D D D D D
    C C C C C
      B B B
        A  
*/

