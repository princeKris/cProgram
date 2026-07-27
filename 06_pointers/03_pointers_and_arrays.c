#include <stdio.h>

/*
Topic: Pointers and Arrays
Definition: An array name represents the address of the first array element.
Explanation: Pointer notation can be used to access array elements.
*/

int main(void)
{
    int marks[] = {75, 80, 85};
    int *ptr = marks;
    int i;

    for (i = 0; i < 3; i++) {
        printf("%d\n", *(ptr + i));
    }

    return 0;
}

