#include <stdio.h>
#include <stdlib.h>

/*
Topic: free()
Definition: free() releases memory allocated using malloc(), calloc(), or
realloc().
Explanation: Releasing memory prevents memory leaks in C programs.
*/

int main(void)
{
    int *marks = (int *)malloc(sizeof(int));

    if (marks == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    *marks = 88;
    printf("Marks: %d\n", *marks);

    free(marks);
    marks = NULL;
    printf("Memory released.\n");
    return 0;
}

