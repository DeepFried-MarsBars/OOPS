#include <stdio.h>
void main()
{
    char r, c;
    for (r = 69; r >= 65; r--)
    {
        for (c = 69; c >= r; c--)
        {
            printf("  ");
        }
        for (c = 65; c <= r; c++)
        {
            printf("%c ",r);
        }
        printf("\n");
    }
}
