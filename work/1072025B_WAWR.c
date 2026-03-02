#include <stdio.h>

int find(int a[], int s)
{
    int i;
    for (i = 0; i < 5; i++)
    {
        if (a[i] == s)
            return i;
    }
    return -1;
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
    int a[5], s, r;

    printf("Enter any 5 values\n");
    read(a);

    do
    {
        printf("Enter a value to search = ");
        scanf("%d", &s);
        r = find(a, s);
        if (r != -1)
            printf("Value found at position %d\n", r + 1);
        else
            printf("Value not found, try again.\n");
    } while (r == -1);
}