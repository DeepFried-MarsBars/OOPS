#include <stdio.h>
void check()
{
    int n;
    printf("Enter a number = ");
    scanf("%d", &n);
    if (n == -1)
    {
        printf("Invalid input, please try again.");
        return;
    }
    if (n == 0)
    {
        printf("Invalid input, please try again.");
        return;
    }
    if (n % 2 == 0)
        printf("%d is even.\n", n);
    else
        printf("%d is odd.\n", n);
}

void main()
{
    check();
}
