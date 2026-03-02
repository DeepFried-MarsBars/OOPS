#include <stdio.h>
void main()
{
    int n, d = 1;
    printf("Enter a number = ");
    scanf("%d", &n);
    while (n > 0)
    {
        d = d * n;
        n--;
    }
    printf("Factorial is %d", d);
}