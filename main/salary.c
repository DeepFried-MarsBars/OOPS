#include<stdio.h>
void main()
{
    int b,ta,da,hra,tax,net;
    printf("Welcome to your salary calculator!\n");
    printf("Kindly enter basic salary = ");
    scanf("%d", &b);
    ta = (5*b)/100;
    da = (5*b)/100;
    hra = (15*b)/100;
    if (b >= 15000)
    {
        printf("Salary is higher than INR 15000, therefore taxes are applicable.\n");
        tax = (9*b)/100;
    }
    net = b + ta + da + hra - tax;
    printf("Net salary is = %d", net);


}