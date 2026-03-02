#include <stdio.h>
#include <string.h>
void main()
{
    char m[100], n[100];
    int x;

    printf("\nKindly enter a string = \n");
    scanf("%[^\n]", m);
    for (x = 0; m[x] != '\0'; x++)
    {
        n[x] = m[x];
    }
    n[x] = '\0';

    printf("\nYour entered string has been copied.\nCopied string = %s ", n);
}