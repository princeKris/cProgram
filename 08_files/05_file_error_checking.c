#include <stdio.h>

/*
Topic: File Error Checking
Definition: File error checking verifies whether a file operation succeeded.
Explanation: fopen() returns NULL when the file cannot be opened.
*/

int main(void)
{
    FILE *file = fopen("missing_file.txt", "r");

    if (file == NULL) {
        printf("File could not be opened.\n");
        return 1;
    }

    printf("File opened successfully.\n");
    fclose(file);
    return 0;
}

