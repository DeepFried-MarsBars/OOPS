#include <stdio.h>
void main()
{
    int a[5], c, pos, newval;
    printf("Enter any 5 values\n");
    for (c = 0; c < 5; c++)
    {
        printf("Enter value %d = ", c + 1);
        scanf("%d", &a[c]);
    }

    printf("Enter the position (1-5) of the element to replace: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > 5)
    {
        printf("Invalid position!\n");
    }
    else
    {
        printf("Enter the new value: ");
        scanf("%d", &newval);
        a[pos - 1] = newval;
        printf("Updated array:\n");
        for (c = 0; c < 5; c++)
        {
            printf("%d ", a[c]);
        }
        printf("\n");
    }
}