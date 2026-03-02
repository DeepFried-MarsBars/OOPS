#include <stdio.h>
void f()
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
void main()
{
    f();
}