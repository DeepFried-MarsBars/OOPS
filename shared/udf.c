/*
Functions:
    Functions are set of some logical statements that are excuted
    when the function is called, it is used to break our program/problem
    into small parts and it promotes the concept of code reusability.

Types of Functions in C:
1) Library Function/Inbuilt Function/Pre-defined functions
2) User Defined Functions


1) Library Function/Inbuilt Function/Pre-defined functions
- printf()
- scanf()
- gets()
- puts()
- strcmp()
- strcpy()
- strcat()
- strlen()

2) User Defined Functions
    a)  No Argument No Return       [NANR]
    b)  With Argument No Return     [WANR]
    c)  No Argument With Return     [NAWR]
    d)  With Argument With Return   [WAWR]


    structure of function-

    <return_type> <name_of_function> (<arg1, arg2, arg3, ...argN >)
    {
        body of function;
        }
        return type:        void, int, char, float, long, double, unsigned
    name of function:   any valid user defined identifier.(space is not allowed, special symbols are not allowed, can not start from a number.)
    arguments:          variable that will catch/recieve the values from function calling.

    for example:
        void sum()          //  prototyping/declaration
        {
            statements1;
            statements2;      // body of function/ definition of function
            statements3;
            }


            sum();              // calling function/ invoking function



            */

// a)  No Argument No Return       [NANR]

// This function will not take any input from outside of the
// function and will not return anything to its calling.

#include <stdio.h>
void sum() // prototyping
{
    int a, b;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter another number: ");
    scanf("%d", &b);
    printf("Sum is: %d", a + b);
}

void main()
{
    sum(); // Calling sum() function
    printf("\nsome code");
    sum();
    printf("\nsome code");
    printf("\nsome code");
    sum();
    sum();
}