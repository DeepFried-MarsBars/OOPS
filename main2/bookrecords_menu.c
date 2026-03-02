#include <stdio.h>

int c = 0, i;

struct book
{
    char title[100], author[100], publisher[100];
    int year;
    float price;
} b[1000];

void insert()
{
    if (c < 1000)
    {
        while (getchar() != '\n');  

        printf("Enter Book Title: ");
        gets(b[c].title); 

        printf("Enter Author Name: ");
        gets(b[c].author);

        printf("Enter Publisher Name: ");
        gets(b[c].publisher);

        printf("Enter Year of Publication: ");
        scanf("%d", &b[c].year);

        printf("Enter Book Price: ");
        scanf("%f", &b[c].price);

        c++;
    }
    else
    {
        printf("Book record limit reached!\n");
    }
}

void display()
{
    printf("\nTITLE\t\t\t\tAUTHOR\t\t\t\tPUBLISHER\t\t\t\tYEAR\t\t\t\tPRICE");
    printf("\n--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------");
    for (i = 0; i < c; i++)
    {
        printf("\n%s\t\t\t\t %s\t\t\t\t %s\t\t\t\t %d\t\t\t\t %.2f", b[i].title, b[i].author, b[i].publisher, b[i].year, b[i].price);
    }
}

int main(void)
{
    int ch = 0;
    while (ch != 3)
    {
        printf("\n\n1) Add New Book\n2) Display All Books\n3) Exit\nEnter your choice:\n ");
        scanf("%d", &ch);

        if (ch == 1)
        {
            insert();
        }
        else if (ch == 2)
        {
            display();
        }
        else if (ch == 3)
        {
            printf("Exit the program...\n");
            break;
        }
        else
        {
            printf("Invalid choice. Please Try again.\n");
        }
    }
    return 0;
}