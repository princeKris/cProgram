#include <stdio.h>
#include <stdlib.h>

/*
Topic: String-to-Number Conversion
Definition: String-to-number conversion changes text digits into numeric
values.
Explanation: atoi() converts a string to int, and atof() converts a string to
double.
*/

int main(void)
{
    char ageText[] = "20";
    char priceText[] = "99.50";
    int age = atoi(ageText);
    double price = atof(priceText);

    printf("Age plus 5: %d\n", age + 5);
    printf("Price: %.2f\n", price);
    return 0;
}

