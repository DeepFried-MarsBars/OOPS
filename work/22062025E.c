#include <stdio.h>
void main()
{
    int a[5], i;
    int pos = 0, neg = 0;

    printf("Enter 5 integer values\n");
    for (i = 0; i < 5; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 5; i++)
    {
        if (a[i] > 0)
        {
            pos++;
        }
        else
        {
            neg++;
        }
    }

    printf("Summary:\n");
    printf("Positive numbers: %d\n", pos);
    printf("Negative numbers: %d\n", neg);
}
