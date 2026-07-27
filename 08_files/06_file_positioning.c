#include <stdio.h>

/*
Topic: File Positioning
Definition: File positioning changes or reads the current position inside a
file.
Explanation: ftell() gives the current position and fseek() moves to another
position.
*/

int main(void)
{
    FILE *file = fopen("position_demo.txt", "w+");
    long position;
    char ch;

    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fputs("ABCDE", file);
    position = ftell(file);
    printf("Position after writing: %ld\n", position);

    fseek(file, 0, SEEK_SET);
    ch = fgetc(file);
    printf("First character: %c\n", ch);

    fclose(file);
    return 0;
}

