#include <stdio.h>
void main()
{
    int r, c;
    for (r = 5; r >= 1; r--)
    {
        for (c = 1; c <= r; c++)
        {
            if (c % 2 == 0)
            {
                printf("* ");
            }
            else
            {
                printf("# ");
            }
        }
        printf("\n");
    }
}