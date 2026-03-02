#include <stdio.h>
void main()
{
    int r, c;
    for (r = 1; r <= 5; r++)
    {
        for (c = 1; c <= r; c++)
        {
            printf("  ");
        }
        for (c = r; c <= 5; c++)
        {
            printf("%d ", c);
        }
        printf("\n");
    }
}