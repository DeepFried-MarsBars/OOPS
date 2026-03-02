#include <stdio.h>
void main()
{
    int x, e, o, neg;
    printf("Enter a number = ");
    scanf("%d", &x);
    if (x > 0)
    {
        if (x % 2 == 0)
        {

            printf("The given number %d is even.", x);
            e = x * x;
            printf("\nThe square of the given number is = %d", e);
        }
        else
        {
            printf("The given number %d is odd.", x);
            o = x * x * x;
            printf("\nThe cube of the number is = %d", o);
        }
    }
    else
    {
        printf("The entered number %d is negative.", x);
        neg = x * (-1);
        printf("\nResult = %d", neg);
    }
}