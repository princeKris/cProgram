#include <stdio.h>
#include <string.h>

/*
Topic: strlen()
Definition: strlen() counts the number of characters in a string.
Important: It does not count the ending null character '\0'.
*/

int main()
{
    char name[50];

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Length of %s = %zu\n", name, strlen(name));

    return 0;
}

