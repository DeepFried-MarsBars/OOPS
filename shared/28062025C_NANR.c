#include <stdio.h>
void prime()
{
    int n, d, i;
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