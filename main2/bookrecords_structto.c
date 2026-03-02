#include <stdio.h>

struct book
{
    char title[100], author[100], publisher[100];
    int year;
    float price;
};

void display(struct book b)
{
    printf("\nTITLE\t\t\t\tAUTHOR\t\t\tPUBLISHER\t\t\tYEAR\t\tPRICE");
    printf("\n--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------");
    printf("\n%s\t\t%s\t\t%s\t\t%d\t\t%.2f", b.title, b.author, b.publisher, b.year, b.price);
}

void main()
{
    struct book bk;

    while (getchar() != '\n'); 

    printf("Enter Book Title: ");
    gets(bk.title);

    printf("Enter Author Name: ");
    gets(bk.author);

    printf("Enter Publisher Name: ");
    gets(bk.publisher);

    printf("Enter Year of Publication: ");
    scanf("%d", &bk.year);

    printf("Enter Price: ");
    scanf("%f", &bk.price);

    display(bk);
}