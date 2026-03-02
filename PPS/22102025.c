// #include <stdio.h>
// int add(int x, int y);
// int main()
// {
//     int a, b, c;
//     printf("\nEnter 2 numbers : ");
//     scanf("%d %d", &a, &b);
//     c = add(a, b);
//     printf("\nThe sum is : %d", c);
//     return 0;
// }
// int add(int x, int y)
// {
//     int z;
//     z = x + y;
//     return z;
// }

#include <stdio.h>
void change(int *x);
int main()
{
    int a = 10, b;
    printf("\nA in main() : %d", a);
    change(&a);
    printf("\nA after calling change() : %d", a);
    return 0;
}
void change(int *x)
{
    *x = 40;
    printf("\nIn change() : %d", *x);
}