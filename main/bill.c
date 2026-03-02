// #include <stdio.h>

// void main()
// {
//     int min, b;

//     printf("Enter total minutes : ");
//     scanf("%d", &min);

//     if (min <= 50)
//     {
//         b = min * 0.5;
//     }
//     else if (min <= 200)
//     {
//         b = 50 * 0.5 + (min - 50) * 0.6;
//     }
//     else if (min <= 300)
//     {
//         b = 50 * 0.5 + 150 * 0.6 + (min - 200) * 0.7;
//     }
//     else
//     {
//         b = 50 * 0.5 + 150 * 0.6 + 100 * 0.7 + (min - 300) * 1.0;
//     }

//     printf("Total bill is %d\n", b);
// }

#include <stdio.h>

void main()
{
    float min, b;

    printf("Enter total minutes : ");
    scanf("%f", &min);

    if (min > 0 && min <= 50)
    {
        b = min * 0.5;
    }
    else if (min > 50 && min <= 200)
    {
        // b = 50 * 0.5 + (min - 50) * 0.6;
        b = (min - 50) * 0.6 + 25;
    }
    else if (min > 200 && min <= 300)
    {
        // b = 50 * 0.5 + 150 * 0.6 + (min - 200) * 0.7;
        b = (min - 200) * 0.7 + 115;
    }
    else if (min > 300)
    {
        // b = 50 * 0.5 + 150 * 0.6 + 100 * 0.7 + (min - 300) * 1.0;
        b = (min - 300) * 1 + 185;
    }
    else
    {
        printf("Something went wrong!!\nPlease try again!!");
    }
    printf("Total bill is %.2f\n", b);
}
