#include<stdio.h>
int main()
{
    int q1, q2, q3, mt, fn, t;
    printf("==========QUIZZES==========\n\n");
    printf("Enter the score of the first quiz = ");
    scanf("%d", &q1);
    printf("Enter the score of the second quiz = ");
    scanf("%d", &q2);
    printf("Enter the score of the third quiz = ");
    scanf("%d", &q3);

    printf("\n\n========Mid-term===============\n\n");
    printf("Enter the score of the mid-term: ");
    scanf("%d", &mt);

    printf("\n\n========Final=========\n\n");
    printf("Enter the score of the final: ");
    scanf("%d", &fn);

    printf("\nQuiz Total: %d\n", q1 + q2 + q3);
    printf("Mid-term: %d\n", mt);
    printf("Final: %d\n", fn);
    printf("...................\n");
    t = q1 + q2 + q3 + mt + fn;
    printf("Total: %d\n", t);

    return 0;
}