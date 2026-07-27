#include <stdio.h>

/*
Topic: Nested Loops
Definition: A nested loop is a loop written inside another loop.
Explanation: The inner loop completes all its repetitions for each repetition
of the outer loop.
*/

int main(void)
{
    int row, col;

    for (row = 1; row <= 3; row++) {
        for (col = 1; col <= 4; col++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

