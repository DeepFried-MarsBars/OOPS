#include <stdio.h>
void main()

{
    float n = 0.1;
    do
    {
        printf("%.1f\t", n);
        n += 0.1;
    } while (n <= 1.0);
}
