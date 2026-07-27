#include <stdio.h>

/*
Topic: Null Pointer
Definition: A null pointer does not point to any valid memory location.
Explanation: NULL is used when a pointer has no address to store yet.
*/

int main(void)
{
    int *ptr = NULL;

    if (ptr == NULL) {
        printf("Pointer is not pointing to any value.\n");
    }

    return 0;
}

