#include <stdio.h>

int is_armstrong(int n)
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
        return 1;
    else
        return 0;
}

int count_primes(int limit)
{
    int n, d, prime, count = 0;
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
        {
            printf("%d\t", n);
            count++;
        }
    }
    printf("\n");
    return count;
}

void main()
{
    int n, result;
    printf("Enter a number: ");
    if (scanf("%d", &n) == 1)
    {
        result = is_armstrong(n);
        if (result == 1)
            printf("%d is an Armstrong number.\n", n);
        else
            printf("%d is not an Armstrong number.\n", n);

        result = count_primes(1000);
        printf("Total prime numbers: %d\n", result);
    }
    else
    {
        printf("Invalid input.\n");
    }
}
