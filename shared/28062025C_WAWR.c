#include <stdio.h>

int isPrime(int n)
{
    int d = 2;
    while (d < n)
    {
        if (n % d == 0)
        {
            return 0;
        }
        d++;
    }
    if (n <= 1)
        return 0;
    return 1;
}

void main()
{
    int n, result;
    printf("Enter a number = ");
    if (scanf("%d", &n) == 1)
    {
        result = isPrime(n);
        if (result == 1)
            printf("%d is a prime number.", n);
        else
            printf("%d is not a prime number.", n);
    }
    else
    {
        printf("Invalid input.\n");
    }
}
