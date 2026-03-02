#include <stdio.h>

void main()
{
    long i, n, a, b;
    a = 0;
    b = 1;
    printf("Enter the number of terms: ");
    scanf("%ld", &n);

    printf("Fibonacci series up to %ld terms:\n", n);

    for (i = 0; i < n;)
    {

        printf("%ld\t", i);
        a = b;
        b = i;
        i = a + b;
    }
}
