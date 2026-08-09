#include <stdio.h>

int main(void)
{
    int num, terms, i;

    printf("Enter the number: ");
    scanf("%d", &num);

    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    if (terms <= 0)
    {
        printf("Number of terms must be positive.\n");
        return 1;
    }

    for (i = 1; i <= terms; i++)
        printf("%d x %d = %d\n", num, i, num * i);

    return 0;
}
