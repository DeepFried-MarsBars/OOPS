#include <stdio.h>
void main()
{
    int n;
    printf("Enter number to be checked = ");
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf("The number %d is even.", n);
    }
    if (n % 2 != 0)
    {
        printf("The number %d is odd.", n);
    }
}