#include <stdio.h>
void main()
{
    int a[10], i;
    printf("Enter any 10 elements = ");
    for (i = 0; i <= 9; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("The negative numbers in the given array are = ");
    for (i = 0; i <= 9; i++)
    {
        if (a[i] < 0)
        {
            printf("%d\n", a[i]);
        }
    }
}
