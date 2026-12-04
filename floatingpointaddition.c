#include <stdio.h>
int main()
{
    float dec1, dec2, sum;

    printf("Input: ");
    scanf("%f %f", &dec1, &dec2);

    sum = dec1 + dec2;

    printf("%.2f", sum);
}