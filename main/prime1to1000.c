#include <stdio.h>
void main()
{
    int n, d;
    n = 1;
    while (n <= 1000)
    {
        d = 2;
        while (d < n)
        {
            if (n % d == 0)
            {
                break;
            }
            d++;
        }
        if (n == d)
        {
            printf("%d\t", n);
        }

        n++;
    }
}