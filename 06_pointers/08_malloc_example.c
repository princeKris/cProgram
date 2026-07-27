#include <stdio.h>
#include <stdlib.h>

/*
Topic: malloc()
Definition: malloc() allocates memory dynamically at runtime.
Explanation: It returns a pointer to memory, and the memory should be released
using free().
*/

int main(void)
{
    int *number = (int *)malloc(sizeof(int));

    if (number == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    *number = 100;
    printf("Value: %d\n", *number);
    free(number);
    return 0;
}

