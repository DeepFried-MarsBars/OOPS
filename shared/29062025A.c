#include <stdio.h>
int sum()
{
    int a, b, c;
    printf("Enter a value = ");
    scanf("%d", &a);
    printf("Enter a value = ");
    scanf("%d", &b);
    c = a + b;
    return c;
}

void main()
{
    int x;
    x = sum();
    printf("Sum is %d", x);
}
