#include <stdio.h>
void main()
{
    char x, c;
    printf("Enter any letter of the alphabet = ");
    scanf("%c", &x);
    if (x >= 97 && x <= 122)
    {
        c = x - 32;
        printf("The entered letter is %c in uppercase.", c);
    }
    else if (x >= 65 && x <= 90)
    {
        c = x + 32;
        printf("The entered letter is %c in lowercase.", c);
    }
    else
    {
        printf("Invalid Input!");
    }
}