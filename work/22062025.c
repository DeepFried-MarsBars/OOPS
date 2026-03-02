#include <stdio.h>
void main()
{
    int a[5], i;
    printf("Enter any 5 elements = ");
    for (i = 0; i <= 4; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("The array thus formed is = ");
    for (i = 0; i <= 4; i++)
    {
        printf("%d\t", a[i]);
    }
}