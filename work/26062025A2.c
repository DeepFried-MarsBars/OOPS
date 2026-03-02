#include<stdio.h>
void main()
{
    char n[50];

    printf("Kindly enter your name = ");
    scanf("%[^#]",&n);
    printf("%s",n);
}