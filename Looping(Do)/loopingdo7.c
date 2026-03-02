#include<stdio.h>
void main()
{
    int o = 1, e = 2;
    do
    {
        if (o <= 9)
        {
            printf("%d\t", o * o * o);
        }

        if (e <= 10)
        {
            printf("%d\t", e);     
        }
          o += 2;
          e += 2;
    } while (o <= 9 || e <= 10);
    
}