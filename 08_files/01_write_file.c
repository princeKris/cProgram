#include <stdio.h>

/*
Topic: File Write
Definition: File handling allows a C program to store data permanently in a
file.
Explanation: fopen() opens a file, fprintf() writes text, and fclose() closes
the file.
*/

int main()
{
    FILE *file = fopen("student.txt", "w");

    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fprintf(file, "Name: Ravi\n");
    fprintf(file, "Marks: 85\n");

    fclose(file);
    return 0;
}
