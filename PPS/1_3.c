#include <stdio.h>

int main()
{
    int i;

    for (i = 0; i < 60; i++)
    {
        printf("#");
    }
    printf("\n");

    printf("\t\t\tWelcome!\n\n");
    printf("Please choose a number:\n");
    printf("1. Play the game\n");
    printf("2. Demo the game\n");
    printf("3. Exit\n\n");

    for (i = 0; i < 60; i++)
    {
        printf("$");
    }
    printf("\n");

    return 0;
}
