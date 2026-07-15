#include <stdio.h>

/*
Topic: Call by Value and Call by Reference
Definition: Call by value passes a copy, while call by reference passes an
address.
Explanation: Changes made through a pointer can affect the original variable.
*/

void changeByValue(int x)
{
    x = 100;
    printf("Inside call by value function: %d\n", x);
}

void changeByReference(int *x)
{
    *x = 100;
}

int main()
{
    int number = 10;

    printf("Original number: %d\n", number);

    changeByValue(number);
    printf("After call by value: %d\n", number);

    changeByReference(&number);
    printf("After call by reference: %d\n", number);

    return 0;
}
