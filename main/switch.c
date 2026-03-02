/*
syntax-
    switch(<constant/variable>)
    {
        case <constant>:
            statement;
        break;
        case <constant>:
            statement;
        break;
        case <constant>:
            statement;
        break;
        case <constant>:
            statement;
        break;
        case <constant>:
            statement;
        break;
        case <constant>:
            statement;
            break;
        default:
            statement;
    }


*/
// WAP to input month number and print name of the month.
#include <stdio.h>
void main()
{
    int m;
    printf("Enter a number: ");
    scanf("%d", &m);

    switch (m)
    {
    case 1:
        printf("January");
        break;
    case 2:
        printf("Feburary");
        break;
    case 3:
        printf("March");
        break;
    case 4:
        printf("April");
        break;
    case 5:
        printf("May");
        break;
    case 6:
        printf("June");
        break;
    case 7:
        printf("July");
        break;
    case 8:
        printf("August");
        break;
    case 9:
        printf("September");
        break;
    case 10:
        printf("October");
        break;
    case 11:
        printf("November");
        break;
    case 12:
        printf("December");
        break;
    default:
        break;
    }
}



/* 
// WAP to input week day number and print name of the week day using switch.

WAP to input a char and check if it is vowel or consonent using switch.

WAP  to input two numbers and calculate them according to user's choice.
*/