#include <stdio.h>
int main()
{
    float celc;
    float fahren;

    printf("Input: ");
    scanf("%f", &celc);

    fahren = (celc * 9 / 5) + 32;

    printf("%.2f", fahren);
}