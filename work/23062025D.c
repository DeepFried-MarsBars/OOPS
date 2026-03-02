#include <stdio.h>
void main()
{
    int m[3][2];
    int i, j;

    printf("Enter elements of Matrix = \n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }

    printf("Original Matrix : \n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d\t", m[i][j]);
        }
        printf("\n");
    }

    printf("Transpose of the Matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", m[j][i]);
        }
        printf("\n");
    }
}