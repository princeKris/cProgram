#include <stdio.h>

/*
Topic: Function With Return Value and No Argument
Definition: This function does not take input through parameters but returns a
value.
Explanation: The function can read or calculate data internally and send the
result back.
*/

int add()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    return x + y;
}

int main()
{
    
    int result = add();
    printf("Sum = %d\n", result);

    return 0;
}
