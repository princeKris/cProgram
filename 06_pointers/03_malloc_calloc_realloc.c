#include <stdio.h>
#include <stdlib.h>

/*
Topic: Dynamic Memory Allocation
Definition: Dynamic memory is allocated while the program is running.

malloc()  : allocates memory, but values are not initialized.
calloc()  : allocates memory and initializes values to zero.
realloc() : changes the size of previously allocated memory.

Note: "recalloc" is not a standard C function. The standard function is realloc().
*/

int main()
{
    int *numbers;
    int *zeroNumbers;
    int *resizedNumbers;
    int n, newSize, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    numbers = (int *)malloc((size_t)n * sizeof(int));
    zeroNumbers = (int *)calloc((size_t)n, sizeof(int));

    if (numbers == NULL || zeroNumbers == NULL) {
        printf("Memory allocation failed.\n");
        free(numbers);
        free(zeroNumbers);
        return 1;
    }

    printf("Enter %d numbers for malloc array: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("calloc array default values: ");
    for (i = 0; i < n; i++) {
        printf("%d ", zeroNumbers[i]);
    }
    printf("\n");

    printf("Enter new size for malloc array: ");
    scanf("%d", &newSize);

    resizedNumbers = (int *)realloc(numbers, (size_t)newSize * sizeof(int));
    if (resizedNumbers == NULL) {
        printf("Memory reallocation failed.\n");
        free(numbers);
        free(zeroNumbers);
        return 1;
    }
    numbers = resizedNumbers;

    printf("Values kept after realloc: ");
    for (i = 0; i < n && i < newSize; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    free(numbers);
    free(zeroNumbers);

    return 0;
}
