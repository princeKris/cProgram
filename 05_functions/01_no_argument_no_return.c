#include <stdio.h>

/*
Topic: Function Without Argument and Without Return Value
Definition: This type of function does not receive data and does not return a
value.
Explanation: It is useful when a task can be performed directly inside the
function.
*/

void printLine()
{
    printf("--------------------\n");
}

int main()
{
    printLine();
    printf("Function without argument and return value.\n");
    printLine();

    return 0;
}
