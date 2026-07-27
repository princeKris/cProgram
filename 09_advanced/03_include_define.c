#include <stdio.h>

#define PI 3.14159

/*
Topic: #include and #define
Definition: #include adds header file content, and #define creates a macro.
Explanation: Preprocessor commands run before actual compilation.
*/

int main(void)
{
    float radius = 2.0f;
    float area = PI * radius * radius;

    printf("Area: %.2f\n", area);
    return 0;
}

