#include <stdio.h>

void prime()
{
    int n;
    int d = 2;
    while (d < n)
    {
        if (n % d == 0)
        {
            break;
        }
        d++;
    }
    if (n == d && n > 1)
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);
    }
}

void main()
{
    int n;
    printf("Enter a number = ");
    if (scanf("%d", &n) == 1)
    {
        prime(n);
    }
    else
    {
        printf("Invalid input.\n");
    }
}