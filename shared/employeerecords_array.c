#include <stdio.h>

struct employee
{
    char name[55], address[100];
    int age;
    float salary;
};

void display(struct employee e[])
{
    int i;

    printf("\nNAME\t\t\t\tAGE\t\t\tSALARY\t\t\tADDRESS");
    printf("\n..........................................................................................................................................................");

    for (i = 0; i <= 2; i++)
    {
        printf("\n%s\t\t\t%d\t\t\t%.2f\t\t\t%s", e[i].name, e[i].age, e[i].salary, e[i].address);
    }
}

void main()
{
    struct employee emp[3];
    int i;

    for (i = 0; i <= 2; i++)
    {
        while (getchar() != '\n' && !feof(stdin))
            ;

        printf("\nEnter details for Employee = %d\n", i + 1);

        printf("Enter Name: ");
        gets(emp[i].name);

        printf("Enter Age: ");
        scanf("%d", &emp[i].age);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);

        while (getchar() != '\n' && !feof(stdin))
            ;
        printf("Enter Address: ");
        scanf("%[^\n]", emp[i].address);
    }

    display(emp);
}