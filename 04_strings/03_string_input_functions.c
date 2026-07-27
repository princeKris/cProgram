#include <stdio.h>

/*
Topic: String Input Functions
Definition: String input functions read text from the user.
Explanation: fgets() is safer than scanf("%s") because it can read spaces and
limit input size.
*/

int main(void)
{
    char name[50];

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    printf("Name: %s", name);
    return 0;
}

