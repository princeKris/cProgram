#include<stdio.h>

/*
Topic: Assignment Operators
Definition: Assignment operators store or update values in variables.
Explanation: Operators like += and -= calculate a result and store it back in
the same variable.
*/

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Addition: %d\n", a += b);//a=a+b
    printf("Subtraction: %d\n", a -= b);//a=a-b
    printf("Multiplication: %d\n", a *= b);//a=a*b
    printf("Division: %d\n", a /= b);//a=a/b
    printf("Remainder: %d\n", a %= b);//a=a%b
    return 0;
}
