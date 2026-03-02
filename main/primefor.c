#include <stdio.h>
void main()
{
    int n, d;
    printf("Enter a number = ");
    scanf("%d", &n);
    for (d = 2; d < n; d++)
    {
        if (n % d == 0)
        {
            break;
        }
    }
    if (n == d)
    {
        printf("%d is a prime number.", n);
    }
    else
    {
        printf("%d is not a prime number.", n);
    }
}