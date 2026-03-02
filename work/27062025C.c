#include<stdio.h>
#include<string.h>
void main()
{
    char n[100], m[100];
    int x;
    printf("Enter a string = ");
    scanf("%[^#]", &n);
    while (getchar() != 'n')
        ;
    // fflush(stdin);
    printf("Enter another string = ");
    scanf("%[^#]", &m);
    x = strcmp(n,m);
    if (x == 0)
    {
        printf("Both are same.");
    }
    else if(x<0)
    {
        printf("Second string is greater.");
    }
    else if(x>0)
    {
        printf("First string is greater.");
    }
    else
    {
        printf("Invalid input.");
    }

}