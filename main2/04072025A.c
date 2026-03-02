#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct emp
{
    int id;
    char n[55], dpt[55];
    float sal;
};
void createFile()
{
    FILE *f;
    char fname[55];
    char xx;
    while (getchar()!='\n');
    printf("Enter name of file: ");
    scanf("%[^\n]", &fname);
    strcat(fname,".txt");
    f = fopen(fname, "r");
    if (f == NULL)
    {
        fclose(f);
        f = fopen(fname, "w");
        fprintf(f, "ID\t\t\t\t\tNAME\t\t\t\t\tDEPARTMENT\t\t\t\t\tSALARY\n------------------------------------------------------------------------------------------------------------------------------");
        printf("File is created!!");
        fclose(f);
    }
    else
    {
        printf("File already exists.\nDo you want to replace it?[Y/N]: ");
        scanf("%d", &xx);
        if (xx == 'y' || xx == 'Y')
        {
            f = fopen(fname, "w");
            fclose(f);
        }
        else
        {
            createFile();
        }
    }
}

// void add()
// {
//     char info[1000];

//     fp = fopen(fname, "a");
//     if (fp == NULL)
//     {
//         printf("Please create a entry first before adding data.\n");
//         return;
//     }

//     while (getchar() != '\n')
//         ;

//     printf("Type the data you want to add:\n");
//     gets(info);

//     fprintf(fp, "%s\n", info);
//     printf("Your data was added to '%s'.\n", fname);

//     fclose(fp);
// }

// void readFile()
// {
//     char ch;

//     fp = fopen(fname, "r");
//     if (fp == NULL)
//     {
//         printf("Could not open file. Make sure it's created first.\n");
//         return;
//     }

//     printf("\n--- Contents of '%s' ---\n", fname);
//     while ((ch = fgetc(fp)) != EOF)
//     {
//         putchar(ch);
//     }
//     fclose(fp);
// }

// void modifyFile()
// {
//     char info[1000];

//     fp = fopen(fname, "r+");
//     if (fp == NULL)
//     {
//         printf("Please create a entry first before modifying data.\n");
//         return;
//     }

//     while (getchar() != '\n')
//         ;

//     printf("Type the new content for the entry (this will overwrite existing data):\n");
//     gets(info);

//     freopen(fname, "w", fp);
//     fprintf(fp, "%s\n", info);
//     printf("The file '%s' has been modified.\n", fname);

//     fclose(fp);
// }

int main()
{
    int choice = 0;
    while (1)
    {
        printf("\nMenu:\n");
        printf("1. Create a new entry\n");
        printf("2. Add data to entry\n");
        printf("3. Read entries\n");
        printf("4. Modify entries\n");
        printf("5. Exit the program\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            createFile();
        }
        else if (choice == 2)
        {
            //add();
        }
        else if (choice == 3)
        {
            //readFile();
        }
        else if (choice == 4)
        {
            //modifyFile();
        }
        else if (choice == 5)
        {
            printf("Are you sure you want to exit? Any unsaved changes will be lost.\n(Y/N)");

            break;
        }
        else
        {
            printf("Invalid choice. Kindly pick a number from 1 to 5.\n");
        }
    }

    return 0;
}
