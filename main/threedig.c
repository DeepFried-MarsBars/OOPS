#include <stdio.h>
void main()
{
    int f, s, d, t;
    printf("Enter three digit number = ");
    scanf("%d", &d);
    f = d % 10;
    d = d / 10;
    s = d % 10;
    d = d / 10;
    t = f + s + d;
    printf("The sum of all three digits in the number is = %d", t);
}