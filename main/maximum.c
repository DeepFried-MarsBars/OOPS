#include <stdio.h>
void main()
{
    int n, f, s;
    printf("Enter a two-digit number = ");
    scanf("%d", &n);
    s = n % 10;
    n = n / 10;
    f = n % 10;
    n = n / 10;
    if (f > s)
    {
        printf("The number %d is bigger than %d", f, s);
    }
    if (f < s)
    {
        printf("The number %d is bigger than %d", s, f);
    }
}