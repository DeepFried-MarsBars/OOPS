#include <stdio.h>
void check()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    
    if (num % 2 == 0)
    printf("%d is even.\n", num);
    else
    printf("%d is odd.\n", num);
}
void main()
{
    check();
}