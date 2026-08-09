#include <stdio.h>

int is_prime(int number)
{
    int i;

    if (number < 2)
        return 0;

    for (i = 2; i * i <= number; i++)
    {
        if (number % i == 0)
            return 0;
    }

    return 1;
}

int main(void)
{
    int lower, upper, i;

    printf("Enter Lower Boundary: ");
    scanf("%d", &lower);

    printf("Enter Upper Boundary: ");
    scanf("%d", &upper);

    if (lower > upper)
    {
        int temp = lower;
        lower = upper;
        upper = temp;
    }

    printf("Prime numbers between %d and %d are:\n", lower, upper);

    for (i = lower; i <= upper; i++)
    {
        if (is_prime(i))
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}
