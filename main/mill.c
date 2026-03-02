#include <stdio.h>

void main()
{
    float puramt, dis, netamt;

    printf("Enter the purchase amount for MILL cloth: ");
    scanf("%f", &puramt);

    if (puramt > 50000)
    {
        dis = 0.20 * puramt;
    }
    else if (puramt > 25000 && puramt <= 50000)
    {
        dis = 0.15 * puramt;
    }
    else
    {
        dis = 0.00;
    }

    netamt = puramt - dis;

    printf("Discount applied: %.2f\n", dis);
    printf("Net amount to be paid: %.2f\n", netamt);
}
