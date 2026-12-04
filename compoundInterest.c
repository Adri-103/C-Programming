#include <stdio.h>
int main()
{
    float principal, annual, power =1;
    int years;
    float finalAmount;

    printf("Input: ");
    scanf("%f %f %d", &principal, &annual, &years);

    annual = annual / 100;

    for (int i = 0; i < years; i++)
    {
        power = power * (1 + annual);
    }
    finalAmount = principal * power;

    printf("%.2f", finalAmount);

    return 0;
}