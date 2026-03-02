#include <stdio.h>
void main()
{
    int n, d = 1;
    printf("Enter a number = ");
    scanf("%d", &n);
    for (; n > 0; n--)
    {
        d = d * n;
    }
    printf("Factorial of the given number is = %d", d);
}