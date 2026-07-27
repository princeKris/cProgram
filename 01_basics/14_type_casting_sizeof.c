#include <stdio.h>

/*
Topic: Type Casting and sizeof
Definition: Type casting converts one data type into another, and sizeof gives
the memory size of a data type or variable.
Explanation: Type casting helps when we need accurate results, such as decimal
division from integer values.
*/

int main()
{
    int a = 7, b = 2;
    double result;

    result = (double)a / b;

    printf("Integer division: %d\n", a / b);
    printf("After type casting: %.2lf\n", result);
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of double: %zu bytes\n", sizeof(double));

    return 0;
}
