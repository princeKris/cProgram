#include <stdio.h>

/*
Topic: if Statement
Definition: The if statement runs a block of code only when a condition is true.
Explanation: This program checks conditions separately to decide whether a
number is even or odd.
*/

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("%d is even.\n", number);
    } 

    if (number % 2 != 0) {
        printf("%d is odd.\n", number);
    }

    return 0;
}
