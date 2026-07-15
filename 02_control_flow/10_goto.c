#include <stdio.h>

/*
Topic: goto Statement
Definition: goto transfers program control to a labeled statement.
Explanation: It is rarely recommended, but it helps students understand labels
and jumps in C.
*/

int main()
{
    //goto example
    int number;
    start:
    printf("Enter a number: ");
    scanf("%d", &number);   
    if (number == 0) {
        printf("You entered zero. Please enter a non-zero number.\n");
        goto start; // Jump back to the start label
    }
    printf("You entered %d.\n", number);
    return 0;
}

