/*
 */
#include <stdio.h>
void main()
{
    int a, b, c;
    char x;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    while (getchar() != '\n')
        ;

    printf("Menu\nPress + for Sum\nPress - for Difference\nPress * for Product\nPress / for Quotient\nPress %% for Remainder\nEnter = ");
    scanf("%c", &x);
    switch (x)
    {
    case '+':
        printf("Sum is = %d", a + b);
        break;
    case '-':
        printf("Difference is = %d", a - b);
        break;
    case '*':
        printf("Product is = %d", a * b);
        break;
    case '/':
        if (b == 0)
        {
            printf("Division by zero is not defined.");
        }
        else
        {
            printf("Quotient is = %d", a / b);
        }
        break;
    case '%':
        if (b == 0)
            printf("Division by zero is not defined.");
        else
            printf("Reminder is = %d", a % b);
        break;

    default:
        printf("Invalid input. Try typing in a numerical value.");
    }
}