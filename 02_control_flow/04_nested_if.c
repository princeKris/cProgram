#include <stdio.h>

/*
Topic: Nested if Statement
Definition: A nested if means writing one if statement inside another if
statement.
Explanation: It is used when the second condition should be checked only after
the first condition is true.
*/

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    if (number > 0) {
        printf("%d is positive.\n", number);
    } else {
        if (number < 0) {
            printf("%d is negative.\n", number);
        } else {
            printf("%d is zero.\n", number);
        }
    }


    if(number % 2 == 0) {
        if (number != 0) {
            printf("%d is even.\n", number);
        }else {
            printf("%d is neither even nor odd.\n", number);
        }
    } else {
        printf("%d is odd.\n", number);
    }


    return 0;
}
