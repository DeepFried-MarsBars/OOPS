#include <stdio.h>

int main()
{
    char n[50], rn[20];
    float age, cgpa;
    int wt, ht;
    int age_n, wt_n;
    float ht_n;

    printf("Enter Name of Student: ");
    scanf("%s", n);

    printf("Roll Number: ");
    scanf("%s", rn);

    printf("Age in years: ");
    scanf("%f", &age);

    printf("Weight in gram: ");
    scanf("%d", &wt);

    printf("Height in cm: ");
    scanf("%d", &ht);

    printf("Enter CGPA/percentage: ");
    scanf("%f", &cgpa);

    // Conversions
    age_n = (age * 12);
    wt_n = wt / 1000;
    ht_n = ht / 100.0;

    // Output
    printf("\nName of Student: %s\n", n);
    printf("Roll Number: %s\n", rn);
    printf("Age in months: %d months\n", age_n);
    printf("Weight in Kilogram: %d\n", wt_n);
    printf("Height in meters: %.2f\n", ht_n);
    printf("Percentage Score Secured: %.1f\n", cgpa);

    return 0;
}
