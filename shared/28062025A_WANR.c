#include <stdio.h>
void main()
{
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) == 1)
    {
        check(n);
    }
    else
    {
        printf("Invalid input.\n");
    }
   
}


void check()
{
    int n;
    if (n % 2 == 0)
        printf("%d is even.\n", n);
    else
        printf("%d is odd.\n", n);
}