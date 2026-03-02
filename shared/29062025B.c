#include <stdio.h>
int sum(int a, int b)
{
    int c;
    c = a + b;
    return c;
}

void main()
{
    int a, b, x;
    printf("Enter a value = ");
    scanf("%d", &a);
    printf("Enter a value = ");
    scanf("%d", &b);
    x = sum(a, b);
    printf("Sum is %d", x);
}