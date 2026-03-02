#include <stdio.h>
void main()
{
    int n = 1;
    do
    {
        if (n % 2 == 0)
        {
            printf("%d\n", n * n);
        }
        else
        {
            printf("%d\n", n);
        }
        n++;
    } while (n <= 10);
}