#include <stdio.h>

int check(int n)
{
    if (n % 2 == 0)
        return 1;
    else
        return 0;
}

void main()
{
    int n, result;
    printf("Enter a number: ");
    if (scanf("%d", &n) == 1)
    {
        result = check(n);
        if (result == 1)
            printf("%d is even.\n", n);
        else
            printf("%d is odd.\n", n);
    }
    else
    {
        printf("Invalid input.\n");
    }
}
