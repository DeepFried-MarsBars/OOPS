#include <stdio.h>

void main()
{
    float puramt, dis, netamt;
    printf("Enter the purchase amount: ");
    scanf("%f", &puramt);

    if (puramt > 25000)
    {
        dis = 0.15 * puramt;
    }
    else if (puramt > 15000 && puramt <= 25000)
    {
        dis = 0.10 * puramt;
    }
    else
    {
        dis = 0.05 * puramt;
    }

    netamt = puramt - dis;

    printf("Discount applied: %.2f\n", dis);
    printf("Net amount to be paid: %.2f\n", netamt);
}
