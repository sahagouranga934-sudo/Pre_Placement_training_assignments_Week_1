#include <stdio.h>
#include <limits.h>

int main(void)
{
    int arr[100];
    int n, i;
    int largest = INT_MIN;
    int second_largest = INT_MIN;

    printf("Enter the length of the array: ");
    scanf("%d", &n);

    if (n < 2 || n > 100)
    {
        printf("Array size must be between 2 and 100.\n");
        return 1;
    }

    printf("Enter the elements of the array:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if (arr[i] > largest)
        {
            second_largest = largest;
            largest = arr[i];
        }
        else if (arr[i] > second_largest && arr[i] < largest)
        {
            second_largest = arr[i];
        }
    }

    if (second_largest == INT_MIN)
        printf("A distinct second largest element does not exist.\n");
    else
        printf("The second largest element is %d\n", second_largest);

    return 0;
}
