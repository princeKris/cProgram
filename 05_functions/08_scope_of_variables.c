#include <stdio.h>

/*
Topic: Scope of Variables
Definition: Scope means the area of a program where a variable can be used.
Local variables work only inside their block or function.
Global variables can be used by all functions after declaration.
*/

int globalNumber = 100;

void showGlobal()
{
    printf("Global variable inside function: %d\n", globalNumber);
}

int main()
{
    int localNumber = 50;

    printf("Local variable inside main: %d\n", localNumber);
    printf("Global variable inside main: %d\n", globalNumber);

    {
        int blockNumber = 25;
        printf("Block variable inside block: %d\n", blockNumber);
    }

    showGlobal();

    return 0;
}

