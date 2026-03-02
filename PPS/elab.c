// #include <stdio.h>
// int main()
// {
//     int day;
//     scanf("%d", &day);
//     if (day == 1)
//         printf("Monday");
//     else if (day == 2)
//         printf("Tuesday");
//     else if (day == 3)
//         printf("Wednesday");
//     else if (day == 4)
//         printf("Thursday");
//     else if (day == 5)
//         printf("Friday");
//     else if (day == 6)
//         printf("Saturaday");
//     else if (day == 7)
//         printf("Sunday");
//     else
//         printf("Invalid Input");
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int number;
//     scanf("%d", &number);
//     if (number < 0)
//     {
//         printf("NEGATIVE");
//     }
//     else if (number > 0)
//     {
//         printf("POSITIVE");
//     }
//     else
//     {
//         printf("zero");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     char ch;
//     scanf("%c", &ch);
//     if ((ch >= 97 && ch <= 122) || (ch >= 65 && ch <= 90))
//     {
//         printf("ALPHABET");
//     }
//     else
//     {
//         printf("NOT AN ALPHABET");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int bro1, bro2, bro3, tallest;
//     scanf("%d%d%d", &bro1, &bro2, &bro3);
//     if ((bro1 < 60 || bro1 > 80) && (bro2 < 60 || bro2 > 80) && (bro3 < 60 || bro3 > 80))
//     {
//         printf("Invalid input");
//         return 0;
//     }

//     if (bro1 > bro2 && bro1 > bro3)
//         tallest = bro1;
//     else if (bro2 > bro1 && bro2 > bro3)
//         tallest = bro2;
//     else
//         tallest = bro3;

//     printf("%d", tallest);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int note50, note20, note10, note5, note2, note1, amount;
//     note50 = note20 = note10 = note5 = note2 = note1 = 0;
//     scanf("%d", &amount);
//     if (amount >= 50)
//     {
//         note50 = amount / 50;
//         amount -= note50 * 50;
//     }
//     if (amount >= 20)
//     {
//         note20 = amount / 20;
//         amount -= note20 * 20;
//     }
//     if (amount >= 10)
//     {
//         note10 = amount / 10;
//         amount -= note10 * 10;
//     }
//     if (amount >= 5)
//     {
//         note5 = amount / 5;
//         amount -= note5 * 5;
//     }
//     if (amount >= 2)
//     {
//         note2 = amount / 2;
//         amount -= note2 * 2;
//     }
//     if (amount >= 1)
//     {
//         note1 = amount;
//     }
//     printf("50:%d\n", note50);
//     printf("20:%d\n", note20);
//     printf("10:%d\n", note10);
//     printf("5:%d\n", note5);
//     printf("2:%d\n", note2);
//     printf("1:%d\n", note1);
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     int t;
//     scanf("%d", &t);
//     while (t--)
//     {
//         int men, women;
//         scanf("%d %d", &men, &women);
//         if (men >= 100 || women >= 100)
//         {
//             printf("Invalid Input\n");
//             continue;
//         }
//         int w[100] = {0};
//         for (int i = 0; i < men; i++)
//         {
//             for (int j = 0; j < women; j++)
//             {
//                 char c;
//                 scanf(" %c", &c);
//                 w[j] += (c == '1');
//             }
//         }
//         long long t = 0;
//         for (int j = 0; j < women; j++)
//         {
//             t += (long long)w[j] * (w[j] - 1) / 2;
//         }
//         printf("%lld\n", t);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int h[100001];
//     int i, j, max = 0, n;
//     scanf("%d", &n);
//     for (i = 0; i < n; i++)
//     {
//         scanf("%d", &h[i]);
//         if (h[i] > max)
//             max = h[i];
//     }
//     int s[100] = {0};
//     for (i = 0; i < n - 1; i++)
//     {
//         if (h[i] > h[i + 1])
//         {
//             for (j = h[i + 1]; j < h[i]; j++)
//                 s[j]++;
//         }
//         if (h[i] < h[i + 1])
//         {
//             for (j = h[i]; j < h[i + 1]; j++)
//                 s[j]++;
//         }
//     }
//     int k = 0;
//     for (j = 0; j < max; j++)
//     {
//         if (s[j] > k)
//             k = s[j];
//     }
//     printf("%d", k);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int noofrowsinclass;
//     int i, j;
//     scanf("%d", &noofrowsinclass);
//     for (i = 1; i <= noofrowsinclass; i++)
//     {
//         for (j = 1; j <= i; j++)
//         {
//             if (i % 2 == 0)
//                 printf("Fail ");
//             else
//                 printf("Pass ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main(void)
// {
//     int T, N, C;
//     int a;
//     scanf("%d", &T);
//     while (T--)
//     {
//         int i;
//         scanf("%d %d", &N, &C);
//         for (i = 0; i < N; i++)
//         {
//             scanf("%d", &a);
//             C -= a;
//         }

//         if (C >= 0)
//             printf("Yes\n");
//         else
//             printf("No\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// #include <math.h>
// void Clac_square(long int start, long int end)
// {
//     int i, count = 0;
//     for (i = start; i <= end; i++)
//     {
//         int n = sqrt(i);
//         if (n == sqrt(i))
//             count++;
//     }
//     printf("%d\n", count);
// }
// int main()
// {
//     long int q, start, end;
//     scanf("%ld", &q);
//     while (q--)
//     {
//         scanf("%ld %ld", &start, &end);
//         Clac_square(start, end);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int rows;
//     scanf("%d", &rows);
//     for (int i = 1; i <= rows; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             if (i == 1 || i == rows || j == 1 || j == i)
//             {
//                 printf("1 ");
//             }
//             else
//             {
//                 printf("0 ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int nooffamilymembers;
//     scanf("%d", &nooffamilymembers);
//     for (int i = nooffamilymembers; i >= 1; i--)
//     {
//         for (int j = i; j >= 1; j--)
//         {
//             printf("%d ", i);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int billwt;
//     float tax, tip, totaltax, totaltip, totalbill;
//     scanf("%d", &billwt);
//     tax = 0.18;
//     tip = 0.05;
//     totaltax = tax * billwt;
//     totaltip = tip * billwt;
//     totalbill = billwt + totaltax + totaltip;
//     printf("The Tax is %.2f", totaltax);
//     printf("\nThe Tip is %.2f", totaltip);
//     printf("\nTotal Bill With Tax and Tip is %.2f", totalbill);
//     return 0;
// }

#include <stdio.h>

int main() {
    int N, M;
    printf("Enter number of men and women: ");
    scanf("%d %d", &N, &M);
    char A[10][11]; // 10 rows, up to 10 columns + null terminator

    printf("Enter the preference matrix (each row as a string of 0s and 1s):\n");
    for (int i = 0; i < N; i++) {
        printf("Man %d: ", i + 1);
        scanf("%s", A[i]);
    }

    int collisions = 0;
    // For each woman (column)
    for (int j = 0; j < M; j++) {
        int count = 0;
        // Count how many men like this woman
        for (int i = 0; i < N; i++) {
            if (A[i][j] == '1') count++;
        }
        // Number of pairs: count choose 2
        if (count >= 2) {
            collisions += (count * (count - 1)) / 2;
        }
    }
    printf("Number of collisions: %d\n", collisions);
    return 0;
}