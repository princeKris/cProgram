#include <stdio.h>

/*
Topic: Variables and Data Types
Definition: A variable is a named memory location used to store data.
Explanation: Data types such as int, float, double, and char decide what kind
of value a variable can store.
*/

int main()
{
    int age = 18;
    float height = 5.8f;
    double percentage = 87.65;
    char grade = 'A';
    char name[15] = "John Doe";

    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Percentage: %.2lf\n", percentage);
    printf("Grade: %c\n", grade);
    printf("Name: %s\n", name);

    return 0;
}
