#include <stdio.h>
int main()
{
    int num = 5, *y;
    y = &num;
    printf("NUM = %d", num);
    printf("\n Address of num = %u", &num);
    printf("\n NUM value using pointer = %d", *y);
    printf("\n NUM address using pointer = %u", y);
    return 0;
}
