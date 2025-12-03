#include<stdio.h>
int main()
{

    //  char str[20] = "Ramayana";
    // printf("\n the string is: =%s", str);

    char str[20];
    printf("\n Enter the string :=");
    scanf("%s",str);

    for(int i=0; str[i]!= '\0';i++){

        if(str[i]>=97 && str[i]<=122){
            printf("%c",str[i]-32);
        }
        else{
            printf("%c",str[i]);
        }
    }



    return 0;
}
