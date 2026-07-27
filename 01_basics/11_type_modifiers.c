#include <stdio.h>

/*
Topic: Type Modifiers
Definition: Type modifiers change the size or sign of basic data types.
Explanation: short, long, signed, and unsigned are common type modifiers.
*/

int main(void)
{
    short smallNumber = 10;
    long largeNumber = 100000L;
    unsigned int positiveNumber = 50;

    printf("short value: %hd\n", smallNumber);
    printf("long value: %ld\n", largeNumber);
    printf("unsigned value: %u\n", positiveNumber);
    return 0;
}

