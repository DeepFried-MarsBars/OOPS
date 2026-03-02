#include <stdio.h>

void main()
{
    int n, x, r, s, c, t, p, i;

    printf("Armstrong numbers between 1 and 100000 are:\n");

    for (n = 1; n <= 100000000; n++)
    {
        t = n;
        c = 0;
        while (t > 0)
        {
            t = t / 10;
            c++;
        }

        t = n;
        s = 0;
        while (t > 0)
        {
            r = t % 10;
            p = 1;
            for (i = 1; i <= c; i++)
            {
                p = p * r;
            }
            s = s + p;
            t = t / 10;
        }

        if (s == n)
        {
            printf("%d\n", n);
        }
    }
}
