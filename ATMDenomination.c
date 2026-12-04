#include <stdio.h>
int main()
{
    int withdraw, oneThousand, fiveHundred, hundred, fifty, twenty;

    printf("Input: ");
        scanf("%d", &withdraw);

    oneThousand = withdraw/1000;
    withdraw = withdraw % 1000;
    printf("%d\n", oneThousand);

    fiveHundred = withdraw/500;
    withdraw = withdraw % 500;
        printf("%d\n", fiveHundred);

    hundred = withdraw/100;
    withdraw = withdraw % 100;
        printf("%d\n", hundred);

    fifty = withdraw/50;
    withdraw = withdraw % 50;
        printf("%d\n", fifty);

    twenty = withdraw/20;
    withdraw = withdraw % 20;
        printf("%d", twenty);



    
}