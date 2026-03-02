#include<stdio.h>
void main()
{
    int a, h, b;
    printf("Enter the triangle's height = ");
    scanf("%d" , &h);
    printf("Enter the radius of the triangle's base = ");
    scanf("%d" , &b);
    a = (b*h)/2;
    printf("The triangle's area is = %d" , a);


}