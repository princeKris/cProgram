#include <stdio.h>

/*
Topic: File Append
Definition: Appending means adding new data at the end of an existing file.
Explanation: Opening a file in "a" mode keeps old content and writes new
content after it.
*/

int main()
{
    FILE *file = fopen("student.txt", "a");

    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fprintf(file, "Course: C Programming\n");
    fclose(file);

    printf("Data appended to student.txt\n");
    return 0;
}
