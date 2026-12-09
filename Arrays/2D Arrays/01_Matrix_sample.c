#include <stdio.h>
int main()
{
    int a[10][10], i, j, row, col;

    printf("Enter Rows: ");
    scanf("%d", &row);

    printf("Enter columns: ");
    scanf("%d", &col);
    // Printing and  taking input
    printf("Enter Matrix elements: \n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            scanf("%d ", &a[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    // Sum of each row
    int sum = 0;
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            sum = sum + a[i][j];
        }
        printf("\n");
        printf("Sum of %d Row is %d", (i + 1), sum);
    }
    // Sum of main diagonal
    printf("\n");
    int Sum = 0;
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
           if (i == j)
           {
             Sum = Sum + a[i][j];
           }
        }
    }
    printf("Sum of Main Diagonal is %d", Sum);

    return 0;
}