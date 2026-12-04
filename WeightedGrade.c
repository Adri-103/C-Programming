#include <stdio.h>
int main()
{
    float quiz, activity, exam;
    float finalGrade;

    printf("Input: ");
        scanf("%f %f %f", &quiz, &activity, &exam);
    
    finalGrade = (quiz + activity + exam) / 3.00;

    printf("%.2f", finalGrade);
    return 0;
}