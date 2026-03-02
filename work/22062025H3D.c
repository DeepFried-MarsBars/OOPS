#include <stdio.h>
void main()
{
    int a[3][3], i, j, min, max;
    printf("Enter 9 values for your 3x3 matrix\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter value for position [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    min = a[0][0];
    max = a[0][0];
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (a[i][j] < min)
                min = a[i][j];
            if (a[i][j] > max)
                max = a[i][j];
        }
    }
    printf("Smallest value is %d\n", min);
    printf("Largest value is %d\n");