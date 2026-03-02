#include<stdio.h>
int main()
{
    char name[50];
    char info[100];
    char parsedname[50];
    int age;
    char ch;
    puts("Enter a string (with spaces) : ");
    scanf(" %[^\n]", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Name: %s, Age: %d\n", name, age);
}