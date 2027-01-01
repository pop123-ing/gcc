#include <stdio.h>

int main() 
{
    //Initialization.
    int price = 0;
    int bill = 0;
    //Read in the amount and price.
    printf("Enter the amount of money you have: ");
    scanf("%d", &price);
    printf("Enter the price of the item: ");
    scanf("%d", &bill);
    //Calculate and find change.
    if (bill >= price) {
        printf("I should give you: %d\n", bill - price);
    } else/*Otherwise*/ {
        printf("Sorry, you don't have enough money.\n");
    }
    return 0;
}