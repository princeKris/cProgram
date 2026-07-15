#include <stdio.h>

/*
Topic: File Read
Definition: Reading a file means taking stored data from a file into the
program.
Explanation: fopen() opens the file in read mode, and fgets() reads text line
by line.
*/

int main()
{
    FILE *file = fopen("student.txt", "r");
    char line[100];

    if (file == NULL) {
        printf("Could not open student.txt. Run 01_write_file.c first.\n");
        return 1;
    }

    while (fscanf(file, "%s", line) != EOF) {
        printf("%s\n", line);
    }

    fclose(file);
    return 0;
}
