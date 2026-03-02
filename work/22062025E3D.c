#include <stdio.h>
void main()
{
    int a[3][3], i, j;
    int pos = 0, neg = 0;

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
            if (a[i][j] > 0)
            {
                pos++;
            }
            else if (a[i][j] < 0)
            {
                neg++;
            }
        }
    }

    printf("Summary:\n");
    printf("Positive numbers: %d\n", pos);
    printf("Negative numbers: %d\n", neg);
}
