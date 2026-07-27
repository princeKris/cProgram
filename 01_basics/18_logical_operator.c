#include <stdio.h>

/*
Topic: Logical Operators
Definition: Logical operators combine or reverse conditions.
Explanation: && means AND, || means OR, and ! means NOT.
*/

int main(){
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Logical AND (a && b): %d\n", a && b);
    printf("Logical OR (a || b): %d\n", a || b);
    printf("Logical NOT (!a): %d\n", !a);

    return 0;
}
