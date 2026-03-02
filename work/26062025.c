#include <stdio.h>

void main()
{
    int a[5], i, j, t, m, s, flg, f, l;

    printf("Enter any 5 elements for your array:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Number %d = ", i + 1);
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

    printf("Sorted elements:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d\n", a[i]);
    }

    printf("\nEnter the element you'd like to search: ");
    scanf("%d", &s);

    flg = 0;
    f = 0;
    l = 4;
    while (f <= l)
    {
        m = (f + l) / 2;
        if (a[m] == s)
        {
            flg = 1;
            break;
        }
        else if (s > a[m])
        {
            f = m + 1;
        }
        else
        {
            l = m - 1;
        }
    }

    if (flg == 1)
    {
        printf("Found at position %d\n", m);
    }
    else
    {
        printf("Not found. Please try again.\n");
    }


}
