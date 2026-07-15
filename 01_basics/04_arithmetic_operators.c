#include <stdio.h>

/*
Topic: Arithmetic Operators
Definition: Arithmetic operators perform mathematical calculations.
Explanation: C supports +, -, *, /, and % for addition, subtraction,
multiplication, division, and remainder.
*/

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Remainder: %d\n", a % b);
    return 0;
}
