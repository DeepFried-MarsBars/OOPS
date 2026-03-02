#include <stdio.h>
void main()
{
    int a[5], c, s, f = 0;
    printf("Enter any 5 values\n");
    for (c = 0; c <= 4; c++)
    {
        printf("Enter value %d = ", c + 1);
        scanf("%d", &a[c]);
    }
    f = 0;
    while (f == 0)
    {
        printf("Enter a value to search = ");
        scanf("%d", &s);
        for (c = 0; c <= 4; c++)
        {
            if (a[c] == s)
            {
                f = 1;
                break;
            }
        }
        if (f == 1)
        {
            printf("Value found at position %d\n", c + 1);
        }
        else
        {
            printf("Value not found, try again.\n");
        }
    }
}