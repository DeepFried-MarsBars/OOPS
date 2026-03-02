#include <stdio.h>
void main()
{
    float n = 0.1;

    while (n < 0.1)
    {
        printf("%.1f\t", n);
        n += 0.1;
    }
}
