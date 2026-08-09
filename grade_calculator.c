#include <stdio.h>

int main(void)
{
    float math, physics, chemistry, average;

    printf("Enter the marks of Maths, Physics, Chemistry respectively: ");
    scanf("%f %f %f", &math, &physics, &chemistry);

    average = (math + physics + chemistry) / 3.0f;

    printf("Average: %.2f%%\n", average);

    if (average >= 90)
        printf("Grade O\n");
    else if (average >= 80)
        printf("Grade A\n");
    else if (average >= 70)
        printf("Grade B\n");
    else if (average >= 60)
        printf("Grade C\n");
    else if (average >= 50)
        printf("Grade D\n");
    else
        printf("Grade F\n");

    return 0;
}
