#include <stdio.h>
void main()
{
    int units,bill;
  

    printf("Enter total electricity units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
    {
        bill = units * 5;
    }
    else if (units <= 150)
    {
        bill = 100 * 5 + (units - 100) * 6;
    }
    else if (units <= 300)
    {
        bill = 100 * 5 + 50 * 6 + (units - 150) * 7;
    }
    else
    {
        bill = 100 * 5 + 50 * 6 + 150 * 7 + (units - 300) * 10;
    }

    printf("Total electricity bill is %d\n", bill);
}
