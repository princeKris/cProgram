#include <stdio.h>

/*
Topic: Passing Arrays to Functions
Definition: Passing an array to a function allows the function to work with all
array elements.
Explanation: The function receives the base address of the array and can access
elements using indexes.
*/

void printArray(int numbers[], int size)
{
    int i;

    for (i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
}

int main(void)
{
    int marks[] = {80, 85, 90, 95};

    printArray(marks, 4);
    return 0;
}

