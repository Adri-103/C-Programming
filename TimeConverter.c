#include <stdio.h>
int main()
{
    int seconds, hours, minutes, remSecs;

    printf("Input: ");
    scanf("%d", &seconds);

    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    remSecs = seconds % 60;

    printf("Output: %d %d %d", hours, minutes, remSecs);

    return 0;
}