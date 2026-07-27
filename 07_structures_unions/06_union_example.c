#include <stdio.h>

/*
Topic: Union
Definition: A union is a user-defined data type where all members share the
same memory location.
Explanation: A union can safely store only one member value at a time.
*/

union Data {
    int number;
    float decimal;
    char letter;
};

int main()
{
    union Data data;

    data.number = 10;
    printf("Number: %d\n", data.number);

    data.decimal = 5.5f;
    printf("Decimal: %.1f\n", data.decimal);

    data.letter = 'A';
    printf("Letter: %c\n", data.letter);

    printf("A union stores one value at a time in shared memory.\n");
    return 0;
}
