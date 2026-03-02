/*
Variable?       Name of memory location, It can store a single value at a time.

Array?          Array is collection of similar type of data into a single variable.

Structure       Structure is an user defined Data Type, it can store multiple data having multiple data type.

Syntax:

    struct <name_of_structure>
    {
        data members;
        data members;
        data members;
        data members;
    };

*/

// WAP to input student record and display it using structure.

/*
Integer/String/Float/Char


Name            :   Ram Kumar
Age             :   22
Gender          :   M
Mobile          :   7896541320
Address         :   45-Vinayak VIhar, SGNR, RAJASTHAN-335001
Bank Account    :   6668888777744
Fees            :   50000.25
Due Fees        :   25500.88
PAN             :   ASA5274M
UID             :   5577-9955-7744

*/

// #include <stdio.h>
// struct stud
// {
//     char n[55], add[100];
//     int a;
//     float f;
// };

// void main()
// {
//     struct stud d; // d is an object of structure stud

//     printf("Enter your name: ");
//     gets(d.n); // .(dot) is known as member access operator

//     printf("Enter your age: ");
//     scanf("%d", &d.a);

//     printf("Enter your fess: ");
//     scanf("%f", &d.f);

//     printf("Enter your address: ");
//     scanf("%[^#]", &d.add);

//     printf("\nNAME\t\t\t\t\tAGE\t\t\t\t\tFEES\t\t\tADDRESS");
//     printf("\n------------------------------------------------------------------------------------------------------------------------------------");
//     printf("\n%s\t\t\t\t\t%d\t\t\t\t\t%.2f\t\t\t%s", d.n, d.a, d.f, d.add);
// }

#include <stdio.h>
struct stud
{
    char n[55], add[100];
    int a;
    float f;
};

void main()
{
    struct stud d[3]; // d is an object of structure stud
    int i;
    for (i = 0; i < 3; i++)
    {
        while (getchar() != '\n')
            ;
        printf("Enter your name: ");
        gets(d[i].n); // .(dot) is known as member access operator

        printf("Enter your age: ");
        scanf("%d", &d[i].a);

        printf("Enter your fees: ");
        scanf("%f", &d[i].f);

        while (getchar() != '\n')
            ;
        printf("Enter your address: ");
        scanf("%[^\n]", &d[i].add);
    }

    printf("\nNAME\t\t\t\t\tAGE\t\t\t\t\tFEES\t\t\tADDRESS");
    printf("\n------------------------------------------------------------------------------------------------------------------------------------");
    for (i = 0; i <= 2; i++)
    {
        printf("\n%s\t\t\t\t\t%d\t\t\t\t\t%.2f\t\t\t%s", d[i].n, d[i].a, d[i].f, d[i].add);
    }
}
/* 
Employee Record
Book Record
Medical Record

*/