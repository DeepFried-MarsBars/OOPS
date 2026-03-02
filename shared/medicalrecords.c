#include <stdio.h>
#include <string.h>

struct medical
{
    char name[100], gender[10], diag[100];
    int age;
};

int main()
{
    struct medical m[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        while (getchar() != '\n')
            ;

        printf("Enter patient name =  ");
        fgets(m[i].name, sizeof(m[i].name), stdin);
        m[i].name[strcspn(m[i].name, "\n")] = 0;

        printf("Enter age =  ");
        scanf("%d", &m[i].age);

        while (getchar() != '\n')
            ;

        printf("Enter gender =  ");
        fgets(m[i].gender, sizeof(m[i].gender), stdin);
        m[i].gender[strcspn(m[i].gender, "\n")] = 0;

        printf("Enter diagnosis =  ");
        fgets(m[i].diag, sizeof(m[i].diag), stdin);
        m[i].diag[strcspn(m[i].diag, "\n")] = 0;
    }

    printf("\nNAME\t\tAGE\tGENDER\t\tDIAGNOSIS");
    printf("\n-------------------------------------------------------------");
    for (i = 0; i < 3; i++)
    {
        printf("\n%s\t\t%d\t%s\t\t%s", m[i].name, m[i].age, m[i].gender, m[i].diag);
    }
}