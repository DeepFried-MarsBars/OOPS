#include <stdio.h>

void main()
{
    int r, c;
    for (r = 1; r <= 5; r++)
    {
        for (c = 5; c > r; c--)
        {
            printf("  ");
        }
        for (c = 1; c <= 2 * r; c++)
        {
            printf("%d ", r);
        }
        printf("\n");
    }
}
