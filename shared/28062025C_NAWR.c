#include <stdio.h>

int g()
{
    int n;
    printf("Enter a number = ");
    scanf("%d", &n);
    return n;
}

void prime()
{
    int n, d;
    n = g();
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
        printf("%d is a prime number.", n);
    }
    else
    {
        printf("%d is not a prime number.", n);
    }
}

void main()
{
    prime();
}
