#include <stdio.h>

struct employee
{
    char name[55], address[100];
    int age;
    float salary;
};

void display(struct employee e)
{
    printf("\nNAME\t\t\t\tAGE\t\t\tSALARY\t\t\tADDRESS");
    printf("\n----------------------------------------------------------------------------------------------------------------------------------------------------------");
    printf("\n%s\t\t\t%d\t\t\t%.2f\t\t\t%s", e.name, e.age, e.salary, e.address);
}

void main()
{
    struct employee emp;

    while (getchar() != '\n')
        ;

    printf("Enter Employee Name: ");
    gets(emp.name);

    printf("Enter Age: ");
    scanf("%d", &emp.age);

    printf("Enter Salary: ");
    scanf("%f", &emp.salary);

    while (getchar() != '\n')
        ;
    printf("Enter Address: ");
    scanf("%[^\n]", emp.address);

    display(emp);
}