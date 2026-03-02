#include <stdio.h>
void main()
{
    int n, i = 1;
    printf("Enter a number = ");
    scanf("%d", &n);
    printf("Multiplication table of %d upto 10.\n", n);
    do
    {
        printf("%d\n", n * i);
        i++;
    } while (i<=10);
    
}
