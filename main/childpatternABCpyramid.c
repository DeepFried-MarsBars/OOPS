#include <stdio.h>

void main()
{
    int r, c;
    char ch;
    for (r = 0; r < 5; r++)
    {
        for (c = 0; c < r * 2; c++)
        {
            printf(" ");
        }
        for (ch = 'A' + r; ch <= 'E'; ch++)
        {
            printf("%c ", ch);
        }
        for (ch = 'E'; ch >= 'A' + r; ch--)
        {
            printf("%c ", ch);
        }
        printf("\n");
    }
}
