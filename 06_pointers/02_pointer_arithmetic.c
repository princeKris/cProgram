#include <stdio.h>

/*
Topic: Pointer Arithmetic
Definition: Pointer arithmetic moves a pointer between memory locations of the
same data type.
Explanation: ptr + 1 points to the next element, not just the next byte.
*/

int main(void)
{
    int numbers[] = {10, 20, 30};
    int *ptr = numbers;

    printf("First value: %d\n", *ptr);
    ptr++;
    printf("Second value: %d\n", *ptr);
    return 0;
}

