#include <stdio.h>

void f()
{
    int a[5], i, j, t;

    for (i = 0; i < 5; i++)
    {
        printf("num %d : ", i + 1);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (a[i] > a[j])
            {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }

    printf("Sorted list:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
}

void main()
{
    f();
}
