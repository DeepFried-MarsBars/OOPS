#include <stdio.h>
void main()
{
    int a[3][3], i, j;
    printf("Enter any 9 elements for your array = ");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("The negative numbers in the given matrix are:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (a[i][j] < 0)
            {
                printf("%d\t", a[i][j]);
            }
            else
            {
                printf("\t");
            }
        }
        printf("\n");
    }
}