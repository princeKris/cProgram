#include <stdio.h>

/*
Topic: Preprocessor Macros
Definition: A macro is processed before compilation by the C preprocessor.
Explanation: #define can create constants or small reusable code expressions.
*/

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main()
{
    int number = 5;
    double radius = 2.0;

    printf("Square of %d = %d\n", number, SQUARE(number));
    printf("Area of circle = %.2lf\n", PI * SQUARE(radius));

    return 0;
}
