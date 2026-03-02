#include <stdio.h>
void main()
{
    int n, i;
    printf("Enter a number = ");
    if (scanf("%d", &n) == 1)
    {
        table(n);
    }
    else
    {
        printf("Invalid input.\n");
    }
}

void table()
{
    int n, i;
    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}
