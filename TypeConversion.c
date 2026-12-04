#include <stdio.h>
int main()
{
    int num1;
    float decnum;

    printf("Input: ");
        scanf("%d %f", &num1, &decnum);

    int converted = (int) decnum;

    int result = (int) num1 + decnum;

    printf("%d\n", converted);
    printf("%d", result);

}