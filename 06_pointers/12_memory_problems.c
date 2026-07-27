#include <stdio.h>
#include <stdlib.h>

/*
Topic: Memory Problems
Definition: Memory problems include memory leaks, dangling pointers, and null
pointer misuse.
Explanation: Use free() for dynamic memory and set freed pointers to NULL.
*/

int main(void)
{
    int *number = (int *)malloc(sizeof(int));

    if (number == NULL) {
        printf("Null pointer: memory was not allocated.\n");
        return 1;
    }

    *number = 55;
    printf("Value before free: %d\n", *number);

    free(number);
    number = NULL;

    if (number == NULL) {
        printf("Pointer is safe after free.\n");
    }

    return 0;
}

