#include <stdio.h>
void main()
{
    int a[5], i;
    int e = 0, o = 0;

    printf("Enter 5 integer values\n");
    for (i = 0; i < 5; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 5; i++)
    {
        if (a[i] % 2 == 0)
        {
            e++;
        }
        else
        {
            o++;
        }
    }

    printf("Summary:\n");
    printf("Even numbers: %d\n", e);
    printf("Odd numbers: %d\n", o);
}
