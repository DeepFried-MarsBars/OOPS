#include <stdio.h>

struct medical_report
{
    char patient_name[100], gender[10], diagnosis[200], doctor_name[100];
    int age;
    float bill_amount;
};

void display(struct medical_report m[])
{
    int i;

    printf("\nPATIENT NAME\t\t\tAGE\t\t\tGENDER\t\t\tDIAGNOSIS\t\t\tDOCTOR\t\t\tBILL");
    printf("\n........................................................................................................................................................................................");

    for (i = 0; i <= 2; i++)
    {
        printf("\n%s\t\t%d\t%s\t\t%s\t\t%s\t\t%.2f",
               m[i].patient_name, m[i].age, m[i].gender, m[i].diagnosis, m[i].doctor_name, m[i].bill_amount);
    }
}

void main()
{
    struct medical_report m[3];
    int i;

    for (i = 0; i <= 2; i++)
    {
        while (getchar() != '\n' && !feof(stdin))
            ;

        printf("\nEnter details for Patient %d\n", i + 1);

        printf("Enter Patient Name: ");
        gets(m[i].patient_name);

        printf("Enter Age: ");
        scanf("%d", &m[i].age);

        while (getchar() != '\n' && !feof(stdin))
            ;
        printf("Enter Gender (Male/Female/Other): ");
        gets(m[i].gender);

        printf("Enter Diagnosis: ");
        gets(m[i].diagnosis);

        printf("Enter Doctor's Name: ");
        gets(m[i].doctor_name);

        printf("Enter Bill Amount: ");
        scanf("%f", &m[i].bill_amount);
    }

    display(m);
}