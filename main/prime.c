#include <stdio.h>
void main()
{
    int n, d;
    printf("Enter a number = ");
    scanf("%d", &n);
    d = 2;
    while (d < n)
    {
        if (n % d == 0)
        {
            break;
        }
        d++;
    }
    if (n == d)
    {
        printf("%d is a primal number.", n);
    }
    else
    {
        printf("%d is not a primal number.", n);
    }
}