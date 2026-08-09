#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter the number: ");
    scanf("%d", &num);

    if (num % 2 == 0)
        printf("%d is an Even number\n", num);
    else
        printf("%d is an Odd number\n", num);

    if (num % 5 == 0)
        printf("It is a Multiple of 5\n");
    else
        printf("It is not a Multiple of 5\n");

    return 0;
}
