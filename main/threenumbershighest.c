#include <stdio.h>

void main()
{
    int x, y, z;
    printf("Enter first number to be checked = ");
    scanf("%d", &x);
    printf("Enter second number to be checked = ");
    scanf("%d", &y);
    printf("Enter third number to be checked = ");
    scanf("%d", &z);

    if (x > y)
    {
        if (x > z)
        {
            printf("%d is the largest number out of all three.", x);
        }
        else 
        {
            printf("%d is the largest number out of all three.", z);
        }
    }

    else
    {
        if (y > z)
        {
            printf("%d is the largest number out of all three.", y);
        }
        else
        {
            printf("%d is the largest number out of all three.", z);
        }
    }

    
}
