#include <stdio.h>

/*
Topic: if-else-if Ladder
Definition: An if-else-if ladder checks multiple conditions one by one.
Explanation: It is useful when a program must choose one result from many
possible conditions.
*/

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    if (number > 0) {
        printf("%d is positive.\n", number);
    } else if (number < 0) {
        printf("%d is negative.\n", number);
    } else {
        printf("%d is zero.\n", number);
    }


    if (number % 2 == 0) {
        printf("%d is even.\n", number);
    } else if (number % 2 != 0) {
        printf("%d is odd.\n", number);
    } else {
        printf("%d is neither even nor odd.\n", number);
    }

    return 0;
}
