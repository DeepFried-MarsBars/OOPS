#include <stdio.h>
void main()
{
    int p, c, m, e, pa, t;
    printf("Welcome to Marks Calculator!  ");
    printf("Enter Physics Marks = ");
    scanf("%d", &p);
    printf("Hmm... Now enter Chemistry Marks = ");
    scanf("%d", &c);
    printf("Very well... Please enter Maths marks = ");
    scanf("%d", &m);
    printf("Good! You can now enter English marks = ");
    scanf("%d", &e);
    printf("And lastly... enter your marks in Painting = ");
    scanf("%d", &pa);
    t = p + c + m + e + pa;
    printf("Your total marks are = %d", t);
}