#include <stdio.h>
void main()
{
    int a[10], i;
    printf("Enter any 10 elements = ");
    for (i = 0; i <= 9; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("The array thus formed is = ");
    for (i = 9; i >= 0; i--)
    {
        printf("%d\t", a[i]);
    }
}