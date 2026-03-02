#include <stdio.h>
void swap(int *a, int *b)
{
    int t;
    t = *a;
    *a = *b;
    *b = t;
}

void main()
{
    int a, b;
    printf("Enter a number (Value of A) = ");
    scanf("%d", &a);
    printf("Enter another number (Value of B) = ");
    scanf("%d", &b);
    swap(&a, &b);
    printf("\n[IN MAIN] After swap,\nA = %d\nB = %d", a, b);
}