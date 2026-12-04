#include<stdio.h>
int main()
{
    int int1, int2;
    int sum, difference, product;

    printf("Input: ");
    scanf("%d %d", &int1, &int2);

    sum = int1 + int2;
    difference = int1 - int2;
    product = int1 * int2;

    printf("%d\n", sum);
    printf("%d\n", difference);
    printf("%d\n", product);
}