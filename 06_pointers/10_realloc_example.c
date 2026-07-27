#include <stdio.h>
#include <stdlib.h>

/*
Topic: realloc()
Definition: realloc() changes the size of previously allocated memory.
Explanation: It is useful when a dynamic array needs to grow or shrink.
*/

int main(void)
{
    int *numbers = (int *)malloc(2 * sizeof(int));
    int *resized;

    if (numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    numbers[0] = 10;
    numbers[1] = 20;

    resized = (int *)realloc(numbers, 3 * sizeof(int));
    if (resized == NULL) {
        free(numbers);
        printf("Memory resize failed.\n");
        return 1;
    }

    numbers = resized;
    numbers[2] = 30;
    printf("%d %d %d\n", numbers[0], numbers[1], numbers[2]);

    free(numbers);
    return 0;
}

