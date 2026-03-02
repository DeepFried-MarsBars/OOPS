#include <stdio.h>

int palindrome(int n)
{
    int x = n, r, s = 0;
    while (n > 0)
    {
        r = n % 10;
        s = r + (s * 10);
        n = n / 10;
    }
    return (s == x);
}

void main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (palindrome(n))
    {
        printf("%d is a palindrome number.\n", n);
    }
    else
    {
        printf("%d is not a palindrome number.\n", n);
    }
}