#include <stdio.h>
void main()
{
    char ch;

    printf("Enter a character : ");
    scanf("%c", &ch);

    if (ch == 'A' || ch == 'a')
    {
        printf("The character '%c' is a vowel.\n", ch);
    }
    else if (ch == 'E' || ch == 'e')
    {
        printf("The character '%c' is a vowel.\n", ch);
    }
    else if (ch == 'I' || ch == 'i')
    {
        printf("The character '%c' is a vowel.\n", ch);
    }
    else if (ch == 'O' || ch == 'o')
    {
        printf("The character '%c' is a vowel.\n", ch);
    }
    else if (ch == 'U' || ch == 'u')
    {
        printf("The character '%c' is a vowel.\n", ch);
    }
    else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        printf("The character '%c' is a consonant.\n", ch);
    }
    else
    {
        printf("The character '%c' is not an alphabet letter.\n", ch);
    }
}
