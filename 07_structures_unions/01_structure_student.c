#include <stdio.h>
#include <string.h>

/*
Topic: Structure
Definition: A structure is a user-defined data type that groups different
types of data under one name.
Explanation: This program stores student details using one structure variable.
*/

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s;
   // struct s2={102, "Jane Smith", 92.5};
    s.roll = 101;
    strcpy(s.name, "John Doe");
    s.marks = 85.5;

    printf("\nStudent Details\n");
    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}
