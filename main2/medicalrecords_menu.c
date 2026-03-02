#include <stdio.h>
#include <conio.h>

int c = 0, i;

struct medical_r
{
    char patient[100];
    int age;
    char gender[10];
    char diagnosis[200];
    char doctor[100];
    float bill;
} r[1000];

void insert()
{
    if (c < 1000)
    {
        while (getchar() != '\n')
            ;

        printf("Enter Patient Name: ");
        gets(r[c].patient);

        printf("Enter Age: ");
        scanf("%d", &r[c].age);

        while (getchar() != '\n')
            ;
        printf("Enter Gender (Male/Female/Other): ");
        gets(r[c].gender);

        printf("Enter Diagnosis: ");
        gets(r[c].diagnosis);

        printf("Enter Doctor's Name: ");
        gets(r[c].doctor);

        printf("Enter Total Bill Amount: ");
        scanf("%f", &r[c].bill);

        c++;
    }
    else
    {
        printf("Medical report limit reached!\n");
    }
}

void display()
{
    printf("\nPATIENT NAME\t\t\t\tAGE\t\t\t\tGENDER\t\t\t\tDIAGNOSIS\t\t\t\tDOCTOR\t\t\t\tBILL");
    printf("\n------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------");

    for (i = 0; i < c; i++)
    {
        printf("\n%s\t\t\t\t %d\t\t\t\t%s\t\t\t\t%s\t\t\t\t%s\t\t\t\t%.2f", r[i].patient, r[i].age, r[i].gender, r[i].diagnosis, r[i].doctor, r[i].bill);
    }
}

void main()
{
    int choice = 0;
    while (choice != 9)
    {
        printf("\n\n1) Add New Medical Report\n2) Display All Reports\n9) Exit\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            insert();
        }
        else if (choice == 2)
        {
            display();
        }
        else if (choice == 9)
        {
            printf("Exiting the program...\n");
            break;
        }
        else
        {
            printf("Invalid choice. Try again.\n");
        }
    }

    if (choice == 9)
    {
        printf("\nPress Enter to exit...");
        getch();
        printf("\nExited.");
    }
}