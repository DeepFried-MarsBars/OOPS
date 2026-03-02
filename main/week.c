#include<stdio.h>
void main()
{
    int w;
    printf("Enter number corresponding to day of the week = ");
    scanf("%d", &w);
     switch(w) {
        case 1:
            printf("Monday");
            break;
        case 2:
            printf("Tuesday");
            break;
        case 3:
            printf("Wednesday");
            break;
        case 4:
            printf("Thursday");
            break;
        case 5:
            printf("Friday");
            break;
        case 6:
            printf("Saturday");
            break;
        case 7:
            printf("Sunday");
            break;
        default:
            printf("Invalid input. Please enter a number from 1 to 7.");
    }
}