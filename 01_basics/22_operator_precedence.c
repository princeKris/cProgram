#include <stdio.h>

/*
Topic: Operator Precedence
Definition: Operator precedence decides which operator is evaluated first.
Explanation: Multiplication and division happen before addition and subtraction
unless parentheses change the order.
*/

int main(void)
{
    int result1 = 5 + 3 * 2;
    int result2 = (5 + 3) * 2;

    printf("Without parentheses: %d\n", result1);
    printf("With parentheses: %d\n", result2);
    return 0;
}

