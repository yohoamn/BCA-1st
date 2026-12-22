#include <stdio.h>

int main()
{
    float s1, s2, s3, s4, s5, total, percentage;

    printf("Enter marks of 5 subjects (each out of 100): ");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);

    total = s1 + s2 + s3 + s4 + s5;
    percentage = (total / 500.0) * 100;

    printf("\n--- Student Result ---");
    printf("\nTotal Marks : %.2f / 500", total);
    printf("\nPercentage  : %.2f%%", percentage);

    if (percentage >= 90)
        printf("\nGrade       : Grade A\n");
    else if (percentage >= 75)
        printf("\nGrade       : Grade B\n");
    else if (percentage >= 50)
        printf("\nGrade       : Grade C\n");
    else
        printf("\nGrade       : Fail\n");

    return 0;
}
