#include <stdio.h>

void palindrome()
{
    int n, x, r, s = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    x = n;
    while (n > 0)
    {
        r = n % 10;
        s = r + (s * 10);
        n = n / 10;
    }
    if (s == x)
    {
        printf("%d is a palindrome number.\n", x);
    }
    else
    {
        printf("%d is not a palindrome number.\n", x);
    }
}

void main()
{
    palindrome();
}
