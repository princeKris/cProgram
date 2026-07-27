#include <stdio.h>

/*
Topic: Function With Argument and No Return Value
Definition: This function receives data but does not return any value.
Explanation: It directly performs a task, such as printing a result.
*/

void add()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Sum = %d\n", x + y);
}

int main()
{
    
add();

    return 0;
}
