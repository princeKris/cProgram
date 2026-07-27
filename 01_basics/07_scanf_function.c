#include <stdio.h>

/*
Topic: scanf()
Definition: scanf() reads input from the keyboard.
Explanation: The & operator gives scanf() the address where the entered value
should be stored.
*/

int main(void)
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d\n", age);
    return 0;
}

