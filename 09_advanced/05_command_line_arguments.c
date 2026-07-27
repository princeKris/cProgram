#include <stdio.h>

/*
Topic: Command Line Arguments
Definition: Command line arguments are values passed to a program when it
starts.
Explanation: argc stores the argument count, and argv stores the argument
strings.
*/

int main(int argc, char *argv[])
{
    int i;

    printf("Program name: %s\n", argv[0]);
    printf("Number of arguments: %d\n", argc - 1);

    for (i = 1; i < argc; i++) {
        printf("Argument %d: %s\n", i, argv[i]);
    }

    return 0;
}
