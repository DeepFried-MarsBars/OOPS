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

void p(int a[])
{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
}

int* s(int a[])
{
    static int b[5];
    int i, j, t;

    for (i = 0; i < 5; i++)
        b[i] = a[i];

    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (b[i] > b[j])
            {
                t = b[i];
                b[i] = b[j];
                b[j] = t;
            }
        }
    }

    return b;
}

void main()
{
    int a[5], *x;
    r(a);
    x = s(a);
    printf("Sorted list:\n");
    p(x);
}
