#include<stdio.h>
// #include<string.h>
int main(){

    char str[] = "mAHABHARAT";

    printf("\n print original string: %s" , str);

    printf("\n print the converted string:");
    for(int i=0;str[i]!='\0';i++){

        if(str[i]>=97 && str[i]<=122){
            printf("%c" , str[i]-32);
        }
        else if(str[i]>=65 &&str[i]<=90)
        {
            printf("%c" , str[i]+32);
        }
        else{
            printf("%c" , str);
        }

        
    }

    return 0;

}
