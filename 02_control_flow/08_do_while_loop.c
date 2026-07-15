#include <stdio.h>

/*
Topic: do-while Loop
Definition: A do-while loop runs the code first and checks the condition later.
Explanation: This loop always executes at least once.
*/

int main()
{
    int i=0;
    do{
        printf("Iteration %d\n", i);
        i++;
    } while(i<5);

    return 0;
}
