#include <stdio.h>

void main()
{
    int i = 1, f = 1;
    while (i <= 10)
    {
        f = f * i;
        printf("Factorial of %d = %d\n", i, f);
        i++;
    }
}
