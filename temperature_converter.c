#include <stdio.h>

int main(void)
{
    int choice;
    float temperature, result;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter the temperature in Celsius: ");
        scanf("%f", &temperature);

        result = (temperature * 9.0f / 5.0f) + 32.0f;
        printf("The Fahrenheit temperature is %.2f F\n", result);
    }
    else if (choice == 2)
    {
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%f", &temperature);

        result = (temperature - 32.0f) * 5.0f / 9.0f;
        printf("The Celsius temperature is %.2f C\n", result);
    }
    else
    {
        printf("Invalid choice.\n");
    }

    return 0;
}
