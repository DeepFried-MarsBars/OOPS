#include <stdio.h>
#include <string.h>
void main()
{
    char n[100], m[100];
    printf("Enter a string = ");
    scanf("%[^\n]", &n);
    printf("%s", n);
    strcpy(m, n);
    printf("\nData in new string is\n%s", m);
}