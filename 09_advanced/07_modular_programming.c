#include <stdio.h>
#include "math_utils.h"

/*
Topic: Modular Programming
Definition: Modular programming divides a program into separate files.
Here:
1. math_utils.h declares the functions.
2. math_utils.c defines the functions.
3. This file uses those functions.

Compile:
gcc 07_modular_programming.c math_utils.c -o modular_program
*/

int main(void)
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Square = %d\n", square(number));
    printf("Cube = %d\n", cube(number));

    return 0;
}
