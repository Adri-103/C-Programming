#include <stdio.h>
int main()
{
    float kilometer;
    int meters, centimeters;

    printf("Input: ");
        scanf("%f", &kilometer);

    meters = kilometer * 1000;
    printf("%.2f\n", meters);

    centimeters = kilometer * 100000;
    printf("%.2f\n", centimeters);
    return 0;
}