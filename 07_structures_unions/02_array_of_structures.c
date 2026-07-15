#include <stdio.h>

/*
Topic: Array of Structures
Definition: An array of structures stores multiple structure variables of the
same type.
Explanation: This is useful when we need to store details of many students.
*/

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student students[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter roll, name, and marks for student %d: ", i + 1);
        scanf("%d %29s %f", &students[i].roll, students[i].name, &students[i].marks);
    }

    printf("\nStudent List\n");
    for (i = 0; i < 3; i++) {
        printf("%d %s %.2f\n", students[i].roll, students[i].name, students[i].marks);
    }

    return 0;
}
