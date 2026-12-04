#include <stdio.h>
int main()
{
    int score1, score2, score3;
    float average;

    printf("3 Test Scores: ");
        scanf("%d %d %d", &score1, &score2, &score3);

    average = (score1 + score2 + score3) / 3;

    printf("Average: %.2f", average);
    
    return 0;
}