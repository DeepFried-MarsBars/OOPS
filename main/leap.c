#include <stdio.h>
void main()
{
    int y, r;
    printf("Enter year to be checked = ");
    scanf("%d", &y);
    if (y % 4 == 0)
    {
        printf("The year %d is a leap year", y);
    }
    if (y % 4 != 0)
    {
        printf("The year %d is not a leap year", y);
    }
}