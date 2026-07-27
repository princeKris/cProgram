#include <stdio.h>
#include <stdlib.h>

/*
Topic: calloc()
Definition: calloc() allocates memory for multiple values and initializes them
to zero.
Explanation: It is commonly used for dynamic arrays that should start with zero
values.
*/

int main(void)
{
    int *numbers = (int *)calloc(3, sizeof(int));
    int i;

    if (numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    free(numbers);
    return 0;
}

