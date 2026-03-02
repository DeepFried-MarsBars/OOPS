#include <stdio.h>

void r(int a[])
{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("num %d : ", i + 1);
        scanf("%d", &a[i]);
    }
}

void s(int a[])
{
    int i, j, t;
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
}

void p(int a[])
{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
}

void main()
{
    int a[5];
    r(a);
    s(a);
    printf("Sorted list:\n");
    p(a);
}
