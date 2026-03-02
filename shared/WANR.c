// a)  With Argument No Return       [WANR]

// This function will take input from outside of the function and
// will not return anything to its calling.

#include <stdio.h>
void sum(int t, int x) // prototyping
{
    printf("\nSum is: %d", t + x);
}

void main()
{
    int a, b;
    printf("\nEnter a number: ");
    scanf("%d", &a);
    printf("Enter another number: ");
    scanf("%d", &b);
    sum(a, b);

    sum(33, 55);
}