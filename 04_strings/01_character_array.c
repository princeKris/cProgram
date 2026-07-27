#include <stdio.h>

/*
Topic: Character Arrays
Definition: A character array stores a sequence of characters.
Explanation: In C, strings are character arrays ending with the null character
'\0'.
*/

int main(void)
{
    char name[] = "Meena";

    printf("Name: %s\n", name);
    printf("First character: %c\n", name[0]);
    return 0;
}

