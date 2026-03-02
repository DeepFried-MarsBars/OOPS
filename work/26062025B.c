#include <stdio.h>

int main()
{
    char sentence[100];
    int i, vowelCount = 0, consonantCount = 0;

    printf("Please enter a sentence: ");
    scanf("%[^\n]", sentence);

    for (i = 0; sentence[i] != '\0'; i++)
    {
        char ch = sentence[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowelCount++;
        }
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            consonantCount++;
        }
    }

    printf("Your sentence contains %d vowels and %d consonants.\n", vowelCount, consonantCount);
    return 0;
}