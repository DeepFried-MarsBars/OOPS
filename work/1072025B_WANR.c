#include <stdio.h>

void search(int a[])
{
    int s, i, f = 0;

    while (f == 0)
    {
        printf("Enter a value to search = ");
        scanf("%d", &s);
        for (i = 0; i < 5; i++)
        {
            if (a[i] == s)
            {
                f = 1;
                break;
            }
        }

        if (f == 1)
            printf("Value found at position %d\n", i + 1);
        else
            printf("Value not found, try again.\n");
    }
}

void read(int a[])
{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("Enter value %d = ", i + 1);
        scanf("%d", &a[i]);
    }
}

void main()
{
    int a[5];
    printf("Enter any 5 values\n");
    read(a);
    search(a);
}