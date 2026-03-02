#include <stdio.h>
void main()
{
    char s[50];
    int i;

    printf("Type a sentence: ");
    scanf("%[^\n]", s);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32;
    }

    printf("Converted sentence: %s\n", s);
}