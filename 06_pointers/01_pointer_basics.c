#include <stdio.h>

/*
Topic: Pointer Basics
Definition: A pointer is a variable that stores the address of another
variable.
Explanation: The & operator gives an address, and the * operator accesses the
value stored at that address.
*/

int main()
{
    int number = 25;
    int *ptr = &number;

    printf("Value of number: %d\n", number);
    printf("Value using pointer: %d\n", *ptr);

    return 0;
}
