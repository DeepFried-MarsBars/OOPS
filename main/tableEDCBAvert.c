#include <stdio.h>
void main()
{
    int r, c;
    for (r = 4; r >= 0; r--)
    {
        for (c = 1; c <= 5; c++)
        {
            printf("%c  ", 'A' + r);
        }
        printf("\n");
    }
}
