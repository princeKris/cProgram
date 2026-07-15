#include <stdio.h>

/*
Topic: Nested Structure
Definition: A nested structure means one structure is used inside another
structure.
Explanation: This helps group related information, such as a student and an
admission date.
*/

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    int roll;
    char name[30];
    struct Date admissionDate;
};

int main()
{
    struct Student s = {1, "Rahul", {10, 7, 2026}};

    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Admission Date: %d-%d-%d\n",
           s.admissionDate.day,
           s.admissionDate.month,
           s.admissionDate.year);

    return 0;
}
