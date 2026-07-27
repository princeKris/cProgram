#include <stdio.h>

/*
Topic: Function With Arguments and Return Value
Definition: This type of function receives values and sends a result back.
Explanation: Arguments pass data into the function, and return sends the answer
back to main().
*/

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int x, y, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    result = add(x, y);
    printf("Sum = %d\n", result);

    return 0;
}
