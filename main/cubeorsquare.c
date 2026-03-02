#include <stdio.h>
void main()
{
    int n, e, o;
    printf("Enter any number = ");
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf("The given number %d is even\n", n);

        e = n * n * n;
        printf("The cube of the number is = %d\n", e);
    }
    if (n % 2 != 0)
    {
        printf("The given number %d is odd\n", n);

        o = n * n;
        printf("The square of the number is = %d\n", o);
    }
}