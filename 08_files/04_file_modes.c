#include <stdio.h>

/*
Topic: File Modes
Definition: File modes decide how a file is opened.
Explanation: "w" writes, "r" reads, "a" appends, and modes like "rb" and "wb"
work with binary files.
*/

int main(void)
{
    FILE *file = fopen("modes_demo.txt", "w");

    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fprintf(file, "Opened file in write mode.\n");
    fclose(file);

    printf("File written using w mode.\n");
    return 0;
}

