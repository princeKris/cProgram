#include <stdio.h>

/*
Topic: Structure Pointers
Definition: A structure pointer stores the address of a structure variable.
Explanation: The arrow operator -> is used to access members through a
structure pointer.
*/

struct Student {
    int rollNo;
    char name[20];
};

int main(void)
{
    struct Student s = {1, "Ravi"};
    struct Student *ptr = &s;

    printf("Roll No: %d\n", ptr->rollNo);
    printf("Name: %s\n", ptr->name);
    return 0;
}

