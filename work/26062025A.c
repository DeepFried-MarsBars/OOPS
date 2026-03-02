#include <stdio.h>
void main()
{
    int a, *p;
    a = 12;
    p = &a;
    printf("\nValue in P : %u\n", p);
    printf("\nValue of the address in p : %d\n", *p);
    printf("%d\n", a);
    printf("%u\n", &a);
    printf("%u\n", p);
    printf("%u\n", &p);
}`