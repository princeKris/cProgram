#include <stdio.h>

/*
Topic: Increment and Decrement Operators
Definition: Increment increases a value by 1, and decrement decreases a value
by 1.
Explanation: ++ and -- can be used before a variable or after a variable.
*/

int main(){
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Increment a: %d\n", ++a); // Pre-increment
    printf("Decrement b: %d\n", --b); // Pre-decrement
    printf("Increment a (post): %d\n", a++); // Post-increment
    printf("Decrement b (post): %d\n", b--); // Post-decrement

    return 0;
}
