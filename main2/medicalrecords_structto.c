#include <stdio.h>
#include <windows.h>

struct medical_report
{
    char patient_name[100], gender[10], diagnosis[200], doctor_name[100];
    int age;
    float bill_amount;
};

void spinner()
{
    for (int i = 0; i < 6; i++)
    {
        printf("\\\r");
        Sleep(100);
        printf("|\r");
        Sleep(100);
        printf("/\r");
        Sleep(100);
        printf("-\r");
        Sleep(100);
    }
    printf(" \r");
}

void display(struct medical_report m)
{
    printf("\nPATIENT NAME\t\tAGE\tGENDER\t\tDIAGNOSIS\t\t\tDOCTOR\t\t\tBILL");
    printf("\n---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------");
    printf("\n%s\t\t%d\t%s\t\t%s\t\t%s\t\t%.2f",
           m.patient_name, m.age, m.gender, m.diagnosis, m.doctor_name, m.bill_amount);
}

void main()
{
    struct medical_report mr;

    while (getchar() != '\n')
        ;

    printf("Enter Patient Name: ");
    gets(mr.patient_name);
    spinner();

    printf("Enter Age: ");
    scanf("%d", &mr.age);
    spinner();

    while (getchar() != '\n')
        ;
    printf("Enter Gender (Male/Female/Other): ");
    gets(mr.gender);
    spinner();

    printf("Enter Diagnosis: ");
    gets(mr.diagnosis);
    spinner();

    printf("Enter Doctor Name: ");
    gets(mr.doctor_name);
    spinner();

    printf("Enter Bill Amount: ");
    scanf("%f", &mr.bill_amount);
    spinner();

    display(mr);
}