#include <stdio.h>

/*
Topic: Function Pointer
Definition: A function pointer stores the address of a function.
Explanation: It allows one pointer variable to call different functions with
matching signatures.
*/

int add(int a, int b)
{
    return a + b;
}

int multiply(int a, int b)
{
    return a * b;
}

int main()
{
    int (*operation)(int, int);

    operation = add;
    printf("Addition = %d\n", operation(5, 3));

    operation = multiply;
    printf("Multiplication = %d\n", operation(5, 3));

    return 0;
}
