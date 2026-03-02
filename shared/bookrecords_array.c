#include <stdio.h>

#define BOOK_COUNT 3

struct book
{
    char title[100], author[100], publisher[100];
    int year;
    float price;
};

void display(struct book b[])
{
    int i;

    printf("\n%-30s%-20s%-20s%-10s%-10s", "TITLE", "AUTHOR", "PUBLISHER", "YEAR", "PRICE");
    printf("\n------------------------------------------------------------------------------------------");

    for (i = 0; i < BOOK_COUNT; i++)
    {
        printf("\n%-30s%-20s%-20s%-10d%-10.2f", b[i].title, b[i].author, b[i].publisher, b[i].year, b[i].price);
    }
}

int main(void)
{
    struct book b[BOOK_COUNT];
    int i;

    for (i = 0; i < BOOK_COUNT; i++)
    {
        while (getchar() != '\n' && !feof(stdin))
            ;

        printf("\nEnter details for Book %d\n", i + 1);

        printf("Enter Title: ");
        gets(b[i].title);

        printf("Enter Author: ");
        gets(b[i].author);

        printf("Enter Publisher: ");
        gets(b[i].publisher);

        printf("Enter Year of Publication: ");
        scanf("%d", &b[i].year);

        printf("Enter Price: ");
        scanf("%f", &b[i].price);
    }

    display(b);
    return 0;
}