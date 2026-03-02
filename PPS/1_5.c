#include <stdio.h>
int main()
{
    char name[50], reg[20], address[100];
    int age;
    float weight;
    double height;
    float cgpa;

    printf("Enter Name of Student: ");
    scanf("%s", name);

    printf("Enter Roll Number: ");
    scanf("%s", reg);

    printf("Enter Address: ");
    scanf("%s", address);

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Weight (kg): ");
    scanf("%f", &weight);

    printf("Enter Height (m): ");
    scanf("%lf", &height);

    printf("Enter CGPA/percentage: ");
    scanf("%f", &cgpa);

    printf("\nName of Student: %s\n", name);
    printf("Roll Number: %s\n", reg);
    printf("Percentage Score Secured: %.1f%%\n", cgpa);

    return 0;
}