#include<stdio.h>
typedef struct cricketPlayer
{
    char name [30]; 
    int matchPlayed;  
    int totalRuns;
} CricketPlayer;
int main(){

    CricketPlayer c[5];
    int maxIndex = 0;
    for(int i = 0; i<5;i++){

        printf("\n Enter details of player:%d",i+1);
        printf("\n Enter name of player:");
        scanf("%s",&c[i].name);
        printf("\n Enter matches played:");
        scanf("%d",&c[i].matchPlayed);
        printf("\n Enter total runs:");
        scanf("%d",&c[i].totalRuns);
    }
    
    printf("\n details of player:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. name: %s, matchPlayed: %d, totalruns: %d\n", 
               i + 1, c[i].name, c[i].matchPlayed, c[i].totalRuns);
    }

    for(int i = 1; i < 5; i++) {
        if(c[i].totalRuns > c[maxIndex].totalRuns) {
            maxIndex = i;
        }
    }

    // Print player with highest runs
    printf("\nPlayer with Highest Runs:\n");
    printf("Name: %s, Matches Played: %d, Totalruns: %d\n",
           c[maxIndex].name, c[maxIndex].matchPlayed, c[maxIndex].totalRuns);



    return 0;
}