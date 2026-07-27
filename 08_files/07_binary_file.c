#include <stdio.h>

/*
Topic: Binary File
Definition: A binary file stores data in the same form as memory, not as normal
readable text.
Explanation: fwrite() writes binary data, and fread() reads binary data.
*/

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s1 = {1, "Kiran", 91.5f};
    struct Student s2;
    FILE *file = fopen("student.dat", "wb");

    if (file == NULL) {
        printf("Could not open file for writing.\n");
        return 1;
    }

    fwrite(&s1, sizeof(s1), 1, file);
    fclose(file);

    file = fopen("student.dat", "rb");
    if (file == NULL) {
        printf("Could not open file for reading.\n");
        return 1;
    }

    fread(&s2, sizeof(s2), 1, file);
    fclose(file);

    printf("Roll: %d\n", s2.roll);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}
