#include <stdio.h>
int f()
{
    int n, d = 1;
    printf("Kindly enter a number = ");
    scanf("%d", &n);
    while (n > 0)
    {
        d = d * n;
        n--;
    }
    return d;
}
void main()
{
    int y;
    y = f();
    printf("Factorial is %d", y);
}