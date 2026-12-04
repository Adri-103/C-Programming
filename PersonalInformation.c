#include <stdio.h>

int main()
{
    char name[20];
    int age;

    printf("Input: ");
        scanf("%s %d", name, &age);

    printf("Name: %s\n", name);
    printf("Age: %d", age);
    return 0;
}