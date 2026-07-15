#include <stdio.h>

/*
Topic: Relational Operators
Definition: Relational operators compare two values.
Explanation: The result is 1 for true and 0 for false.
*/

int main()
{
    int age;
    float marks;

    printf("Enter age and marks: ");
    scanf("%d %f", &age, &marks);

    printf("Age is greater than 18: %d\n", age > 18);
    printf("Marks is less than 50: %d\n", marks < 50);
    printf("Age is equal to 18: %d\n", age == 18);
    printf("Marks is not equal to 50: %d\n", marks != 50);
    printf("Age is greater than or equal to 18: %d\n", age >= 18);
    printf("Marks is less than or equal to 50: %d\n", marks <= 50);

    return 0;
}
