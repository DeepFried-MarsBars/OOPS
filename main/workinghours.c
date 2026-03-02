#include <stdio.h>
void main()
{
    int hrs, sal;
    printf("Enter your working hours = ");
    scanf("%d", &hrs);
    if (hrs <= 5)
    {
        sal = hrs * 20;
    }
    else if (hrs <= 9)
    {
        sal = 5 * 20 + (hrs - 5) * 30;
    }
    else if (hrs <= 12)
    {
        sal = 5 * 20 + 4 * 30 + (hrs - 9) * 40;
    }
    else
    {
        sal = 5 * 20 + 4 * 30 + 3 * 40 + (hrs - 12) * 50;
    }
    printf("Your salary is = %d", sal);
}