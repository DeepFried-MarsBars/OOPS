#include <stdio.h>
void main()
{
    int a[3][3], i, j;
    printf("Enter elements of your desired 3x3 matrix = \n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Element [%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    printf("Your matrix is = \n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    printf("Diagonal elements are: ");
    for (i = 0; i < 3; i++)
    {
        printf("%d ", a[i][i]);
    }
    printf("\n");

}