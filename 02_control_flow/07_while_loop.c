#include <stdio.h>

/*
Topic: while Loop
Definition: A while loop repeats code as long as its condition is true.
Explanation: It is useful when the number of repetitions may not be known in
advance.
*/

int main()
{
    int i=0;
    while(i<5) {
        printf("Iteration %d\n", i);
        i++;
    }

    return 0;
}
