#include <stdio.h>

/*
Topic: Pointer to Pointer
Definition: A pointer to pointer stores the address of another pointer.
Explanation: It uses two stars (**), and it can access the original value
through two levels of indirection.
*/

int main()
{
    int number = 50;
    int *ptr = &number;
    int **pptr = &ptr;

    printf("Value using variable: %d\n", number);
    printf("Value using pointer: %d\n", *ptr);
    printf("Value using pointer to pointer: %d\n", **pptr);

    return 0;
}
