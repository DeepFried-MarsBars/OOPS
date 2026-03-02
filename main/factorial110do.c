#include <stdio.h>

void main()
{
    int i = 1;
    int f = 1;

    do
    {
        f = f * i;
        printf("Factorial of %d = %d\n", i, f);
        i++;
    } while (i <= 10);
}
