#include <stdio.h>
int main()
{
    int num1, num2, temp=0;

    printf("Input: ");
    scanf("%d %d", &num1, &num2);

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("%d %d", num1, num2);

    return 0;
}