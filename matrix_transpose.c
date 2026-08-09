#include <stdio.h>

int main(void)
{
    int matrix[10][10];
    int rows, columns, i, j;

    printf("Enter the number of rows and columns respectively: ");
    scanf("%d %d", &rows, &columns);

    if (rows <= 0 || rows > 10 || columns <= 0 || columns > 10)
    {
        printf("Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter %d elements:\n", rows * columns);

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
            scanf("%d", &matrix[i][j]);
    }

    printf("The matrix is:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    printf("The transposed matrix is:\n");

    for (j = 0; j < columns; j++)
    {
        for (i = 0; i < rows; i++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}
