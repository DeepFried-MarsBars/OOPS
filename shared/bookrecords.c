#include <stdio.h>

struct book
{
    char t[100], a[100], pub[100];
    float p;
};

void main()
{
    struct book b[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        while (getchar() != '\n')
            ;

        printf("Enter title: ");
        gets(b[i].t);

        printf("Enter author: ");
        gets(b[i].a);

        printf("Enter price: ");
        scanf("%f", &b[i].p);

        while (getchar() != '\n')
            ;
        printf("Enter publisher: ");
        scanf("%[^\n]", b[i].pub);
    }

    printf("\nTITLE\t\t\tAUTHOR\t\t\tPRICE\t\tPUBLISHER");
    printf("\n--------------------------------------------------------------------------");
    for (i = 0; i < 3; i++)
    {
        printf("\n%s\t\t%s\t\t%.2f\t\t%s", b[i].t, b[i].a, b[i].p, b[i].pub);
    }
}
