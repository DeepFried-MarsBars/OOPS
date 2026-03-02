#include <stdio.h>
void main()
{
    int n;
    printf("Enter a number to check = ");
    scanf("%d", &n);
    if (n > 0)
    {
        printf("The entered number %d is positive.", n);
    }
    else
    {
        printf("The entered number %d is negative.", n);
    }
    if (n == 0)
    {
        printf("Number is neither positive nor negative", n);
    }
}