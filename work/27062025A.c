#include <stdio.h>
#include <string.h>

void main()
{
    char n[100];
    printf("Enter a string = ");
    scanf("%[^\n]", &n);
    printf("%s",n);
    printf("\nTotal characters with space = %d",strlen(n));

}