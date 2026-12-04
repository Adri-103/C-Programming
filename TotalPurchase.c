#include <stdio.h>
int main()
{
    int itemPrice, quantity, total;
    float discounted, finalAmount = 0.00;

    printf("Enter Price: ");
        scanf("%d", &itemPrice);
    
            printf("Enter Quantity: ");
        scanf("%d", &quantity);

    total = itemPrice * quantity;

    if (total > 1000) {
       discounted = total * 0.10;
       printf("%.2f", discounted);
    } else if (total <=1000){
        finalAmount = total;
        printf("%.2f", finalAmount);
    } 
    return 0;
}