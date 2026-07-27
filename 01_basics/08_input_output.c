#include <stdio.h>

/*
Topic: Input and Output
Definition: Input means taking data from the user, and output means displaying
data on the screen.
Explanation: scanf() reads input from the keyboard and printf() prints output.
*/

int main()
{
    int roll;
    char name[30];

    printf("Enter your roll number: ");
    scanf("%d", &roll);

    printf("Enter your first name: ");
    scanf("%s", name);

    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Roll Number: %d\n", roll);
// single line comment
/* multi line comment
   multi line comment
   multi line comment */
    return 0;
}
