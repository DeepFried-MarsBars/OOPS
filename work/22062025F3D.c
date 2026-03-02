#include <stdio.h>
void main()
{
    int a[3][3], i, j;
    int e = 0, o = 0;

    printf("Enter 9 integer values for your array\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter value for position [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (a[i][j] % 2 == 0)
            {
                e++;
            }
            else
            {
                o++;
            }
        }
    }

    printf("Summary:\n");
    printf("Even numbers: %d\n", e);
    printf("Odd numbers: %d\n", o);
}