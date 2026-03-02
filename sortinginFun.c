#include <stdio.h>
void sortArr(int *a)
{

    int x, z, t, m, s, flg, f, l;
    for (x = 0; x <= 4; x++)
    {
        for (z = x + 1; z <= 4; z++)
        {
            if (*(a + x) > *(a + z))
            {
                t = *(a + x);
                *(a + x) = *(a + z);
                *(a + z) = t;
            }
        }
    }
}
void main()
{
    int a[5], x;
    printf("Enter the 5 elements for array: \n");
    for (x = 0; x <= 4; x++)
    {

        scanf("%d", &a[x]);
    }
    printf("\nUnsorted array: \n");
    for (x = 0; x <= 4; x++)
    {
        printf("%d\n", a[x]);
    }
    sortArr(a);
    printf("\nIN MAIN AFTER SORT array: \n");
    for (x = 0; x <= 4; x++)
    {
        printf("%d\n", a[x]);
    }
}

/*

finding maximum number in the array
finding minimum number in the array

*/