#include <stdio.h>
void f(int n)
{

    int d;
    d = 1;
    while (n > 0)
    {
        d = d * n;
        n--;
    }
    printf("Factorial is %d", d);
}
void main()
{
    int n;
    printf("Enter a number to get it's factorial = ");
    scanf("%d", &n);
    f(n);
}