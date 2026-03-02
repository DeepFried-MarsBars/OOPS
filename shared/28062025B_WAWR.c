#include <stdio.h>

int table(int n)
{
    int i = 1;
    while (i <= 10)
    {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }
    return 0;
}

void main()
{
    int n, result;
    printf("Enter a number = ");
    if (scanf("%d", &n) == 1)
    {
        result = table(n);
    }
    else
    {
        printf("Invalid input.\n");
    }
}
