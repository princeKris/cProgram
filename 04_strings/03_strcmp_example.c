#include <stdio.h>
#include <string.h>

/*
Topic: strcmp()
Definition: strcmp() compares two strings.
Returns 0 when both strings are exactly equal.
*/

int main()
{
    char first[50], second[50];
    int result;

    printf("Enter first word: ");
    scanf("%49s", first);

    printf("Enter second word: ");
    scanf("%49s", second);

    result = strcmp(first, second);

    if (result == 0) {
        printf("Both strings are equal.\n");
    } else {
        printf("Strings are not equal.\n");
    }

    return 0;
}

