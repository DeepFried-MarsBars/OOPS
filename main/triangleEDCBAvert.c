#include <stdio.h>
void main()
{
    int r, c;
    char ch = 'E';
    for (r = 1; r <= 5; r++)
    {
        for (c = 1; c <= r; c++)
        {
            printf("%c ", ch);
        }
        ch--;
        printf("\n");
    }
}
