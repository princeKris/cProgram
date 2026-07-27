#include <stdio.h>

/*
Topic: printf()
Definition: printf() displays text and values on the screen.
Explanation: Format specifiers like %d and %f tell printf() how to print
different data types.
*/

int main(void)
{
    int age = 20;
    float percentage = 85.5f;

    printf("Age: %d\n", age);
    printf("Percentage: %.2f\n", percentage);
    return 0;
}

