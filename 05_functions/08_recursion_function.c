#include <stdio.h>

/*
Topic: Recursion
Definition: Recursion means a function calls itself.
Explanation: This program prints numbers by repeatedly calling the same
function until the base condition becomes true.
*/

void recursiveFunction(int n)
{
    if (n <= 0) {
        return;
    }
    printf("%d\n", n);
    recursiveFunction(n - 1);
}

int main()
{
    recursiveFunction(5);

    return 0;
}
