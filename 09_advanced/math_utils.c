#include "math_utils.h"

/*
Topic: Source File in Modular Programming
Definition: A source file contains the actual function definitions used by the
program.
Explanation: This file works with math_utils.h and 07_modular_programming.c to
show how real C programs can be split into multiple files.

This source file contains the actual definitions of the functions declared
in math_utils.h. This is the normal way to split a larger C program.
*/

int square(int number)
{
    return number * number;
}

int cube(int number)
{
    return number * number * number;
}
