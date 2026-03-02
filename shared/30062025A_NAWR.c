#include <stdio.h>

int check_armstrong()
{
    int n, x, r, s = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    x = n;
    while (x > 0)
    {
        r = x % 10;
        s = s + (r * r * r);
        x = x / 10;
    }
    if (n == s)
    {
        printf("%d is an Armstrong number.\n", n);
        return 1;
    }
    else
    {
        printf("%d is not an Armstrong number.\n", n);
        return 0;
    }
}

int print_primes()
{
    int n, d, prime, count = 0;
    printf("Prime numbers from 2 to 1000:\n");
    for (n = 2; n <= 1000; n++)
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
    check_armstrong();
    print_primes();
}