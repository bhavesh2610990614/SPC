#include <stdio.h>
int main()
{
    float mark1, mark2, mark3, avgmark;
    char grade;

    printf("Enter marks in three subjects : ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);

    avgmark = (mark1 + mark2 + mark3) / 3;

    if (avgmark >= 90)
        grade = 'A';
    else if (avgmark >= 75)
        grade = 'B';
    else if (avgmark >= 60)
        grade = 'C';
    else if (avgmark >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Average Marks : %.2f\n", avgmark);
    printf("Grade : %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Remarks : Very Good");
            break;
        case 'B':
            printf("Remarks : Good");
            break;
        case 'C':
            printf("Remarks : Bad");
            break;
        case 'D':
            printf("Remarks : Satisfactory");
            break;
        case 'F':
            printf("Remarks : Fail");
            break;
        default:
            printf("Remarks : Invalid grade");
    }
return 0;
}
    return 0;
