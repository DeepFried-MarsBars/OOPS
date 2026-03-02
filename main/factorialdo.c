#include <stdio.h>
void main()
{
    int n, d = 1;
    printf("Enter a number = ");
    scanf("%d", &n);
    do
    {
        d = d * n;
        n--;
    } while (n > 0);
    printf("Factorial is = %d", d);
}
