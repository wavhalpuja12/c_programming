#include<stdio.h>
void burger();
void pizza();
void drink();
int main(){
    int option;
    // suboption,final_choice
    do{
    printf("\n *****menu*****");
    printf("\n 1: select burger");
    printf("\n 2: select pizza");
    printf("\n 3: select Drink");
    printf("\n select option:");
    scanf("%d",&option);

    switch(option){
        case 1:
            burger();
            break;
        case 2:
            pizza();
            break;
            
        case 3:
            drink();
            break;
        default:
            printf("\n Invalid main option selected!");
            
    }
    }while(option!=0);

    
    return 0;
}

void burger(){
            int suboption, final_choice;
            printf("\n --- Burger Menu ---");
            printf("\n 1:non-veg Burger");
            printf("\n 2:veg Burger");
            printf("\n select option:");
            scanf("%d",&suboption);
            switch(suboption){
                case 1:
                    printf("\n 1:chiken B");
                    printf("\n 2:chicke TB");
                    printf("\n 3:tandoor B");
                    printf("\n Place your order (choose 1-3): ");
                    scanf("%d", &final_choice);
                    switch(final_choice) {
                        case 1: 
                            printf("\n You have ordered: Chicken Burger"); 
                            break;
                        case 2: 
                            printf("\n You have ordered: Chicken Tikka Burger"); 
                            break;
                        case 3: 
                            printf("\n You have ordered: Tandoori Burger");
                            break;
                        default: 
                            printf("\n Invalid order!");
                    }
                    

                    break;

                    

                case 2:
                    printf("\n 1:aloo TB");
                    printf("\n 2:paneer B");
                    printf("\n 3:corn B");
                    printf("\n Place your order (choose 1-3): ");
                    scanf("%d", &final_choice);
                    switch(final_choice) {
                        case 1: 
                            printf("\n You have ordered: Aloo Tikki Burger");
                            break;
                        case 2: 
                            printf("\n You have ordered: Paneer Burger"); 
                            break;
                        case 3: 
                            printf("\n You have ordered: Corn Burger");
                            break;
                        default: 
                            printf("\n Invalid order!");
                    }
                    
                    break;
                default:
                    printf("\n Invalid suboption for Burger!");

            }
}
void pizza(){
            int suboption, final_choice;
            printf("\n --- Pizza Menu ---");
            printf("\n 1:veg Pizza");
            printf("\n 2:non-veg Pizza");
            printf("\n select option:");
            scanf("%d",&suboption);
            switch(suboption){
                case 1:
                    printf("\n 1:Margherita p");
                    printf("\n 2: cheese p");
                    printf("\n 3:paneer p");
                    printf("\n Place your order (choose 1-3): ");
                    scanf("%d", &final_choice);
                    switch(final_choice) {
                        case 1: 
                            printf("\n You have ordered: Margherita Pizza");
                             break;
                        case 2: 
                            printf("\n You have ordered: Cheese Pizza"); 
                            break;
                        case 3: 
                            printf("\n You have ordered: Paneer Pizza"); 
                            break;
                        default: 
                            printf("\n Invalid order!");
                    }
                    
                    
                    break;

                case 2:
                    printf("\n 1:chicken TP");
                    printf("\n 2:B BQ P");
                    printf("\n 3:peri peri CP");
                    printf("\n Place your order (choose 1-3): ");
                    scanf("%d", &final_choice);
                    switch(final_choice) {
                        case 1: 
                            printf("\n You have ordered: Chicken Tikka Pizza"); 
                            break;
                        case 2: 
                            printf("\n You have ordered: BBQ Pizza"); 
                            break;
                        case 3: 
                            printf("\n You have ordered: Peri Peri Chicken Pizza"); 
                            break;
                        default: 
                            printf("\n Invalid order!");
                    }
                    
                    break;
                default:
                    printf("\n Invalid suboption for Pizza!");

            }
}
void drink(){
            int suboption, final_choice;
            printf("\n --- Drinks Menu ---");
            printf("\n 1:Juice");
            printf("\n 2:softD");
            printf("\n select option:");
            scanf("%d",&suboption);
            switch(suboption){
                case 1:
                    printf("\n 1:mango");
                    printf("\n 2:orange");
                    printf("\n 3:chikoo");
                    printf("\n Place your order (choose 1-3): ");
                    scanf("%d", &final_choice);
                    switch(final_choice) {
                        case 1: 
                            printf("\n You have ordered: Mango Juice"); 
                            break;
                        case 2: 
                            printf("\n You have ordered: Orange Juice"); 
                            break;
                        case 3: 
                            printf("\n You have ordered: Chikoo Juice");
                            break;
                        default:
                             printf("\n Invalid order!");
                    }
                    
                    break;

                case 2:
                    printf("\n 1:Pepssi");
                    printf("\n 2:coco cola");
                    printf("\n 3:sprite");
                    printf("\n Place your order (choose 1-3): ");
                    scanf("%d", &final_choice);
                    switch(final_choice) {
                        case 1: 
                            printf("\n You have ordered: Pepsi"); 
                            break;
                        case 2: 
                            printf("\n You have ordered: Coca Cola"); 
                            break;
                        case 3: 
                            printf("\n You have ordered: Sprite"); 
                            break;
                        default: 
                            printf("\n Invalid order!");
                    }
                    
                    break;
                default:
                    printf("\n Invalid suboption for Drink!");


            }
}