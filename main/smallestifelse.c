#include <stdio.h>
void main()
{
    int f, s;
    printf("Enter a number = ");
    scanf("%d", &f);
    printf("Enter another number = ");
    scanf("%d", &s);
    if (f > s)
    {
        printf("The number %d is smaller than the number %d.", s, f);
    }
    else
    {
        printf("The number %d is smaller than the number %d.", f, s);
    }
    if (f == s)
    {
        printf("Both are equal.");
    }
}