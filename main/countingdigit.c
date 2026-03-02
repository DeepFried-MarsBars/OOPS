#include <stdio.h>
void main()
{
    int n, c;
    printf("Enter a number: ");
    scanf("%d", &n);
    c = 0;
    while (n > 0)
    {
        printf("\ncurrent value of N: %d", n);
        n = n / 10;
        c++;
    }
    printf("\nyou entered %d digit number!", c);
}