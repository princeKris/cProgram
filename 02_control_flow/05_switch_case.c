#include <stdio.h>

/*
Topic: switch-case Statement
Definition: switch-case selects one block of code from many choices.
Explanation: It is commonly used for menu-based programs and fixed choices.
*/

int main()
{
    int number;
    printf("1.for 0\n2.for 1\n3.for 2\n4.for 3\nenter a number: ");
    scanf("%d", &number);
    switch (number) {
        case 0:
            printf("%d is zero.\n", number);
            break;
        case 1:
            printf("%d is one.\n", number);
            break;
        case 2:
            printf("%d is two.\n", number);
            break;
        case 3:
            printf("%d is three.\n", number);
            break;
        default:
            printf("%d is not between 0 and 3.\n", number);
    }
    return 0;
}
