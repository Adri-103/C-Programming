#include<stdio.h>
int main()
{
    int num, squared, cubed;

    printf("Input: ");
    scanf("%d", &num);

    squared = num * num;
    printf("%d\n", squared);

    cubed = num * num * num;
    printf("%d", cubed);
}