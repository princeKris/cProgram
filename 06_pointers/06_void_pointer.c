#include <stdio.h>

/*
Topic: Void Pointer
Definition: A void pointer can store the address of any data type.
Explanation: A void pointer must be converted to the correct pointer type
before reading the value.
*/

int main(void)
{
    int number = 45;
    void *ptr = &number;

    printf("Value: %d\n", *(int *)ptr);
    return 0;
}

