/*
    Looping Statements
        To excutes same task again and again till the condition is true we use loop.

        Types of Loop-
            1)  while
            2)  do while
            3)  for

        There are three important part in every loop-
            ->>>    Initialization                      -   where to start the loop.
            ->>>    condition                           -   when to stop/exit from the loop.
            ->>>    increment/decrement                 -   steps to reach condition from initialization


        Syntax:-

            Initialization;
            while (<Condition>)
            {
                statements;
                Increment/Decrement;
            }


*/

// WAP to print your name 10 time-
// #include <stdio.h>
// void main()
// {
//     int n;

//     n = 1;          // Initialization
//     while (n <= 10) // Condition
//     {
//         printf("TCS\n\n");
//         n++; // Increment
//     }
// }

// WAP to print following series-
// 1    2   3   4   5   6   7   8   9   10
#include <stdio.h>
void main()
{
    int n;

    n = 1;          // Initialization
    while (n <= 10) // Condition
    {
        printf("%d\t", n);
        n++; // Increment
    }
}

/* 

2   4   6   8   10  12  14  16  18  20

3   5   7   9   11  13  15  17  19  21

10  9   8   7   6   5   4   3   2   1

A   B   C   D   E   F   G   H   I   J   

1   4   3   16  5   36  7   64  9   100

1   2   9   4   25  6   49  8   81  10

1   2   27  4   125 6   343 8   729 10

0.1 0.2 0.3 0.4 0.5 0.6 0.7 0.8 0.9

Write a program to input a number and print its number table.
*/