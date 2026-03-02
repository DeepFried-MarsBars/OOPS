/*
c)  nested if else

    Syntax-
        if(<condition 1>)
        {
            if(<condition 2>)
            {
                statement if condition 2 and condtion 1 is true;
            }
            else
            {
                statement if condition 2 is false;
            }
        }
        else
        {
            statement if condition 1 is false;
        }

*/
// WAP to input subject and marks of a student, if subject is science and marks are > 60% then allow admission otherwise don't.
#include <stdio.h>
void main()
{
    int m;
    char x;
    printf("Enter your subject[s/S for science]: ");
    scanf("%c", &x);
    if (x == 's' || x == 'S')
    {
        printf("Enter your marks: ");
        scanf("%d", &m);
        if (m > 60)
        {
            printf("Addmission granted!!!");
        }
        else
        {
            printf("Addmission not granted due to low marks!!!");
        }
    }
    else
    {
        printf("subject must be science to continue!!");
    }
}

/*
WAP to input three numbers and check which is greater.
WAP to input three numbers and check which is lowest.
WAP to input a number and check if it +ve or -ve if the number is +ve then check if it even or odd and
if it is even then print its square or if it is odd then print its cube, further if the number is -ve then convert it into +ve





2ND DAY
------------------
WAP to input purchase amount and calculate net amount according to type of cloth and the discount on it-
HANDLOOM
if purchase amount > 25000 then discount will be 15%
if purchase amount > 15000 and <=25000 then discount will be 10%
if purchase amount <=15000 then discount will be 5%

MILL
if purchase amount > 50000 then discount will be 20%
if purchase amount > 25000 and <=50000 then discount will be 15%
if purchase amount <=25000 then discount will be 0%
*/