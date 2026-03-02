#include <stdio.h>
int f(int n)
{
    int d;
    d = 1;
    while (n > 0)
    {
        d = d * n;
        n--;
    }
    return d;
}
void main()
{
    int n, d;
    printf("Enter a number = ");
    scanf("%d", &n);
    d = f(n);
    printf("Factorial is %d", d);
}