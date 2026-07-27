#include <stdio.h>

/*
Topic: Ternary Operator
Definition: The ternary operator is a short form of if-else.
Explanation: It uses condition ? value_if_true : value_if_false.
*/

int main()
{
    int a = 5, b = 3;
    int largest = (a > b) ? a : b;
    printf("Largest = %d\n", largest);


    return 0;
}
