#include <stdio.h>
int main()
{
    int elecNum;
    float totalBill;

    printf("Input: ");
    scanf("%d", &elecNum);

    if (elecNum <= 100 )
    {
        totalBill = elecNum * 5;
    }
    else if (elecNum <=200 )
    {
        totalBill = (100 * 5) + ((elecNum - 100) * 7);
    }
    else if (elecNum > 200) 
    {
        totalBill = (100 * 5) + (100 * 7) + ((elecNum - 200) *10);
    }

    printf("Output: %.2f", totalBill);

    

    return 0;
}
