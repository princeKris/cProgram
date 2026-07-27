#include <stdio.h>

/*
Topic: Format Specifiers
Definition: Format specifiers tell printf() and scanf() the type of data being
used.
Explanation: %d is for int, %f is for float, %c is for char, and %s is for
string.
*/

int main(void)
{
    int number = 10;
    float price = 25.75f;
    char grade = 'A';
    char name[] = "Ravi";

    printf("Integer: %d\n", number);
    printf("Float: %.2f\n", price);
    printf("Character: %c\n", grade);
    printf("String: %s\n", name);
    return 0;
}

