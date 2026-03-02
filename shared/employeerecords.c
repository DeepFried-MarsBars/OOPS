#include <stdio.h>

struct emp
{
    char n[55], add[100];
    int a;
    float s;
};

void main()
{
    struct emp e[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        while (getchar() != '\n')
            ;

        printf("Enter name: ");
        gets(e[i].n);

        printf("Enter age: ");
        scanf("%d", &e[i].a);

        printf("Enter salary: ");
        scanf("%f", &e[i].s);

        while (getchar() != '\n')
            ;
        printf("Enter address: ");
        scanf("%[^\n]", e[i].add);
    }

    printf("\nNAME\t\t\t\tAGE\t\tSALARY\t\t\tADDRESS");
    printf("\n-------------------------------------------------------------------------------");
    for (i = 0; i < 3; i++)
    {
        printf("\n%s\t\t\t%d\t\t%.2f\t\t%s", e[i].n, e[i].a, e[i].s, e[i].add);
    }
}
