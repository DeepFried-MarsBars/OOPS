#include <stdio.h>
int main()
{
    int num[5]={12,56,76,43,58}, i, sum=0;
    for (i = 0; i < 5; i++)
        sum += num[i];
    printf("Sum of all numbers = %d\n", sum);
    return 0;
}