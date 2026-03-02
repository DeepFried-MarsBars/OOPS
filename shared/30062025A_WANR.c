#include <stdio.h>

void check_armstrong(int n)
{
    int x, r, s = 0;
    x = n;
    while (x > 0)
    {
        r = x % 10;
        s = s + (r * r * r);
        x = x / 10;
    }
    if (n == s)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
}

void print_primes(int limit)
{
    int n, d, prime;
    printf("Prime numbers from 2 to %d:\n", limit);
    for (n = 2; n <= limit; n++)
    {
        prime = 1;
        for (d = 2; d * d <= n; d++)
        {
            if (n % d == 0)
            {
                prime = 0;
                break;
            }
        }
        if (prime)
            printf("%d\t", n);
    }
    printf("\n");
}

void main()
{
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) == 1)
    {
        check_armstrong(n);
        print_primes(1000);
    }
    else
    {
        printf("Invalid input.\n");
    }
}
