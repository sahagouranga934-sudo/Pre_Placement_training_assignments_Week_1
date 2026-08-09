#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len, i, count;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';
    len = strlen(str);

    if (len == 0)
    {
        printf("The string is empty.\n");
        return 0;
    }

    printf("Run-length frequency: ");

    count = 1;

    for (i = 1; i <= len; i++)
    {
        if (i < len && str[i] == str[i - 1])
        {
            count++;
        }
        else
        {
            printf("%c%d", str[i - 1], count);

            if (i < len)
                printf(" ");

            count = 1;
        }
    }

    printf("\n");
    return 0;
}
