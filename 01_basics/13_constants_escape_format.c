#include <stdio.h>

/*
Topic: Constants, Escape Sequences, and Format Specifiers
Definition:
1. A constant is a fixed value that should not change during the program.
2. Escape sequences print special characters like newline, tab, and quotes.
3. Format specifiers tell printf/scanf which data type is being used.
*/

#define DAYS_IN_WEEK 7

int main()
{
    const float PI = 3.14159f;
    int age = 20;
    float marks = 87.5f;
    char grade = 'A';

    printf("Constant using #define: %d days\n", DAYS_IN_WEEK);
    printf("Constant using const: %.2f\n", PI);

    printf("Newline example:\nThis appears on a new line.\n");
    printf("Tab example:\tC Programming\n");
    printf("Quote example: \"Hello\"\n");

    printf("Integer with %%d: %d\n", age);
    printf("Float with %%f: %.2f\n", marks);
    printf("Character with %%c: %c\n", grade);
    printf("String with %%s: %s\n", "Student");

    return 0;
}

