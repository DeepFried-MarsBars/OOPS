/*
File Handling:
    To save our data on secodary storage(HDD/SSD), we need to create a file on the disk
    and write data into file as text/binary.

    How to write data in file-

    create  ->  open file   ->  write data into file    ->  close file
    create/update/read  ->  open file

    To Open file-
        fopen()
        Syntax:

            FILE *f;
            f=fopen("<nameoffile.txt>","<mode_of_opening>");

    Modes of file:
    w       -   write mode
    r       -   read mode
    a       -   append mode
    w+
    r+
    a+

    How to create a new file:
    we will use w method to create a new file

    How to write data into file:
        fprintf();
        fputs();
        fputc();

    How to read a file:
        fscanf();
        fgets();
        fgetc();

    How to close a file:
        fclose(f);
*/

// fprintf()
// #include <stdio.h>
// void main()
// {
//     FILE *f;
//     int age;
//     f = fopen("demo.txt", "w");
//     printf("Enter your age: ");
//     scanf("%d", &age);
//     fprintf(f, "\nAge: %d", age);
//     fclose(f);
// }

// // fupt()
// #include <stdio.h>
// void main()
// {
//     FILE *f;
//     char n[55];
//     f = fopen("demo.txt", "w");
//     printf("Enter your name: ");
//     scanf("%s", &n);
//     fputs("this is written with fputs", f);
//     fputs(n, f);
//         fclose(f);
// }




// fupt()
#include <stdio.h>
void main()
{
    FILE *f;
    char n;
    f = fopen("demo.txt", "w");
    printf("Enter your gender: ");
    scanf("%c", &n);
    fputc(n, f);
        fclose(f);
}