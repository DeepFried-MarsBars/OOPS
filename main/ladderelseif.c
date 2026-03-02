/*
Syntax-
    if(<condition 1>)
    {

    }
    else if(<condition 2>)
    {

    }
    else if(<condition 3>)
    {

    }
    else if(<condition 4>)
    {

    }
    else
    {

    }
*/
// WAP to input week day number and print name of the week day.

#include <stdio.h>
void main()
{
    int n;
    printf("Enter a weekday number: ");
    scanf("%d", &n);
    if (n == 1)
    {
        printf("It's Monday");
    }
    else if (n == 2)
    {
        printf("It's Tuesday");
    }
    else if (n == 3)
    {
        printf("It's Wednesday");
    }
    else if (n == 4)
    {
        printf("It's Thursday");
    }
    else if (n == 5)
    {
        printf("It's Friday");
    }
    else if (n == 6)
    {
        printf("It's Saturday");
    }
    else if (n == 7)
    {
        printf("It's Sunday");
    }
    else
    {
        printf("Please enter between 1-7 only");
    }
}

/*
// WAP to input month number and print name of the month using ladder else if.

WAP to input a char and check if it is vowel or consonent using ladder else if.

WAP to input working hours and calculate wages according to following rates-
    for 1st 5 hrs       -   ₹20/h
    for next 4 hrs      -   ₹30/h
    for next 3 hrs      -   ₹40/h
    for remaingin hrs   -   ₹50/h


WAP to input electricity units and calculate bill amount according to following rates-
    for 1st 100 units           -   ₹5/u
    for next 50 units           -   ₹6/u
    for next 150 units          -   ₹7/u
    for remaining units         -   ₹10/u

WAP to input calling minutes and calculate bill amount according to following rates-
    for 1st 50 minutes             -   ₹0.5/m
    for next 150 minutes             -   ₹0.6/u
    for next 100 minutes            -   ₹0.7/u
    for remaining minute            -   ₹1/u




*/