#include <stdio.h>
#include <string.h>

/*
Topic: Student Record Application
Definition: An integrated practical program combines structures, arrays,
functions, and file handling.
Explanation: This beginner version stores student records, displays them, and
saves them to a file.
*/

struct Student {
    int rollNo;
    char name[30];
    int marks;
};

void displayStudents(struct Student students[], int count)
{
    int i;

    for (i = 0; i < count; i++) {
        printf("%d %s %d\n", students[i].rollNo, students[i].name, students[i].marks);
    }
}

void saveStudents(struct Student students[], int count)
{
    FILE *file = fopen("student_records.txt", "w");
    int i;

    if (file == NULL) {
        printf("Could not open file.\n");
        return;
    }

    for (i = 0; i < count; i++) {
        fprintf(file, "%d %s %d\n", students[i].rollNo, students[i].name, students[i].marks);
    }

    fclose(file);
}

int main(void)
{
    struct Student students[3] = {
        {1, "Ravi", 85},
        {2, "Asha", 92},
        {3, "Meena", 88}
    };

    displayStudents(students, 3);
    saveStudents(students, 3);
    printf("Student records saved.\n");
    return 0;
}

