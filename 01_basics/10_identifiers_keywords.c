#include <stdio.h>

/*
Topic: Identifiers and Keywords
Definition: Identifiers are names created by programmers, while keywords are
reserved words in C.
Explanation: variableName is an identifier, but int, return, and if are
keywords and cannot be used as variable names.
*/

int main(void)
{
    int studentAge = 18;

    printf("studentAge is an identifier.\n");
    printf("int and return are keywords.\n");
    printf("Age: %d\n", studentAge);
    return 0;
}

