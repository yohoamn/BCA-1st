#include <stdio.h>

int main()
{
    float m1, m2, m3, m4, m5, total, percentage;

    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percentage = (total / 500.0) * 100;

    printf("\nTotal Marks = %.2f / 500", total);
    printf("\nPercentage  = %.2f%%", percentage);

    if (percentage >= 90)
        printf("\nGrade       = A\n");
    else if (percentage >= 75)
        printf("\nGrade       = B\n");
    else if (percentage >= 50)
        printf("\nGrade       = C\n");
    else
        printf("\nGrade       = Fail\n");

    return 0;
}
