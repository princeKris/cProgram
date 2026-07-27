#include <stdio.h>

/*
Topic: typedef
Definition: typedef creates another name for an existing data type.
Explanation: It is often used with structures to make declarations shorter.
*/

typedef struct {
    int rollNo;
    char name[20];
} Student;

int main(void)
{
    Student s = {1, "Asha"};

    printf("Roll No: %d\n", s.rollNo);
    printf("Name: %s\n", s.name);
    return 0;
}

