#include <stdio.h>

int g()
{
    int n;
    printf("Enter a number = ");
    scanf("%d", &n);
    return n;
}

void table()
{
    int n, i;
    n = g();
    i = 1;
    while (i <= 10)
    {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }
}

void main()
{
    table();
}
