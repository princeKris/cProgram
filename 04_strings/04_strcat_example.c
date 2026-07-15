#include <stdio.h>
#include <string.h>

/*
Topic: strcat()
Definition: strcat() joins the second string at the end of the first string.
The first string must have enough space to store the final result.
*/

int main()
{
    char first[100], second[50];

    printf("Enter first word: ");
    scanf("%49s", first);

    printf("Enter second word: ");
    scanf("%49s", second);

    strcat(first, second);

    printf("After joining: %s\n", first);

    return 0;
}

