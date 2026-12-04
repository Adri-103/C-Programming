#include <stdio.h>

int main()
{
    int A, B;

    printf("Input: ");
    scanf("%d %d", &A, &B);

    printf("%d\n", A > 10 && B > 10 );
    printf("%d\n", A > 10 || B > 10);
    printf("%d", A == B);
    return 0;
}