#include <stdio.h>

void palindrome(int n)
{
    int x = n, r, s = 0;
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
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    palindrome(n);
}