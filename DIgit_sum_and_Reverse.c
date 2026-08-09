#include <stdio.h>

int main(void)
{
    int num, temp, digit;
    int sum = 0;
    int reverse = 0;

    printf("Enter the number: ");
    scanf("%d", &num);

    temp = num < 0 ? -num : num;

    do
    {
        digit = temp % 10;
        sum += digit;
        reverse = reverse * 10 + digit;
        temp /= 10;
    } while (temp != 0);

    if (num < 0)
        reverse = -reverse;

    printf("The reversed number is %d\n", reverse);
    printf("The sum of all digits is %d\n", sum);

    return 0;
}
