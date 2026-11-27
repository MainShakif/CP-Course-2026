/**
 * * int                (4 bytes) | %d for printing
 * * float              (4 bytes) | %f for printing
 * * double             (8 bytes) | %lf for printing
 * * char               (1 byte)  | %c for printing
 *
 * */

#include <stdio.h>

int main()
{
    int age;
    double cgpa = 3.54;
    float gpa = 2.58;
    char x = 'a';
    printf("CGPA = %.2lf", cgpa);
    printf("\nGPA = %.2f", gpa);

    // *using of SizeOf
    printf("\nSize of int: %zu ", sizeof(age));
    printf("\nSize of double: %zu ", sizeof(cgpa));
    printf("\nSize of float: %zu\n", sizeof(gpa));
    printf("Size of char: %zu ", sizeof(x));
}