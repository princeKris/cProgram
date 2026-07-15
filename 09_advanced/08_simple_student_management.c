#include <stdio.h>

/*
Topic: Simple Student Management
Definition: A small management program stores and displays student records.
Explanation: This example combines structures, arrays, loops, and menu-driven
programming.
*/

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student students[20];
    int count = 0, choice, i;

    do {
        printf("\n1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter roll, name, and marks: ");
            scanf("%d %29s %f",
                  &students[count].roll,
                  students[count].name,
                  &students[count].marks);
            count++;
        } else if (choice == 2) {
            printf("\nRoll Name Marks\n");
            for (i = 0; i < count; i++) {
                printf("%d %s %.2f\n",
                       students[i].roll,
                       students[i].name,
                       students[i].marks);
            }
        } else if (choice != 3) {
            printf("Invalid choice.\n");
        }
    } while (choice != 3);

    return 0;
}
