/*

*
* *
* * *
* * * *
* * * * *

*/

// #include <stdio.h>
// void main()
// {
//     int r, c;
//     for (r = 1; r <= 5; r++)
//     {
//         for (c = 1; c <= r; c++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
// }

/*

5
5 4
5 4 3
5 4 3 2
5 4 3 2 1

*/

#include <stdio.h>
void main()
{
    int r, c;
    for (r = 5; r >= 1; r--)
    {
        for (c = 5; c >= r; c--)
        {
            printf("%d ",c);
        }
        printf("\n");
    }
}


/* 

1
1 2
1 2 3
1 2 3 4
1 2 3 4 5


1
2 2 
3 3 3
4 4 4 4 
5 5 5 5 5


5
4 4
3 3 3
2 2 2 2
1 1 1 1 1

5
5 4
5 4 3
5 4 3 2
5 4 3 2 1 

A 
A B 
A B C 
A B C D 
A B C D E


A
B B
C C C
D D D D
E E E E E

E
D D
C C C
B B B B
A A A A A




*/