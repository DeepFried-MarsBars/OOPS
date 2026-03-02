#include <stdio.h>
void main()
{
    int a[5], c, min, max;
    printf("Enter any 5 values\n");
    for (c = 0; c < 5; c++)
    {
        printf("Enter value %d = ", c + 1);
        scanf("%d", &a[c]);
    }
    min = a[0];
    max = a[0];
    for (c = 1; c < 5; c++)
    {
        if (a[c] < min)
            min = a[c];
        if (a[c] > max)
            max = a[c];
    }
    
    printf("Smallest value is %d\n", min);
    printf("Largest value is %d\n", max);
}