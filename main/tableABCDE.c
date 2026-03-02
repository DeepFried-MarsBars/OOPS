#include <stdio.h>
void main()
{
    int r, c;
    for (r = 1; r <= 5; r++)  
    {
        for (c = 0; c < 5; c++)  
        {
            printf("%c  ", 'A' + c); 
        }
        printf("\n");
    }
}
