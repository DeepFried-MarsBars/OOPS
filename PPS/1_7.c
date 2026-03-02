#include <stdio.h>

int main()
{
    int hours, minutes, seconds, total;

    printf("Input\n");
    printf("hours: ");
    scanf("%d", &hours);
    printf("minutes: ");
    scanf("%d", &minutes);
    printf("seconds: ");
    scanf("%d", &seconds);

    total = (hours * 3600) + (minutes * 60) + seconds;

    printf("Total: %d seconds.\n", total);

    return 0;
}