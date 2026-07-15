#include <stdio.h>
#include <string.h>

/*
Topic: strcpy()
Definition: strcpy() copies one string into another string.
Syntax: strcpy(destination, source);
*/

int main()
{
    char source[50];
    char destination[50];

    printf("Enter a word: ");
    scanf("%49s", source);

    strcpy(destination, source);

    printf("Source string: %s\n", source);
    printf("Copied string: %s\n", destination);

    return 0;
}

