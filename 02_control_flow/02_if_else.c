#include <stdio.h>

/*
Topic: if-else Statement
Definition: The if-else statement chooses between two possible blocks of code.
Explanation: If the condition is true, the if block runs; otherwise, the else
block runs.
*/

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    
    if (number > 0) {
        printf("%d is positive.\n", number);
    } else{
        printf("%d is negative.\n", number);
    }


    if (number % 2 == 0) {
        printf("%d is even.\n", number);
    } else {
        printf("%d is odd.\n", number);
    }
    return 0;
}
