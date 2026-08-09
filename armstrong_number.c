#include <stdio.h>

int power(int base, int exponent)
{
    int result = 1;

    while (exponent > 0)
    {
        result *= base;
        exponent--;
    }

    return result;
}

int main(void)
{
    int num, temp, digits = 0, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    temp = num;

    do
    {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = num;

    do
    {
        digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    } while (temp != 0);

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
