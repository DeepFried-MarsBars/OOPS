#include <stdio.h>
void main()
{
    int n, x, r, s = 0;
    printf("Enter a number = ");
    scanf("%d", &n);
    x = n;
    while (n > 0)
    {
        r = n % 10;
        s = s + (r * r * r);
        n = n / 10;
    }
    if (x == s)
    {
        printf("This is an Armstrong number.");
    }
    else
    {
        printf("This is not an Armstrong number.");
    }
}