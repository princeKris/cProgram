#include <stdio.h>
#include <string.h>

/*
Topic: Manual String Reversal
Definition: Manual string reversal changes the order of characters without
using a ready-made reverse function.
Explanation: Characters from the start and end are swapped until the middle is
reached.
*/

int main(void)
{
    char word[] = "coding";
    int start = 0;
    int end = strlen(word) - 1;

    while (start < end) {
        char temp = word[start];
        word[start] = word[end];
        word[end] = temp;
        start++;
        end--;
    }

    printf("Reversed string: %s\n", word);
    return 0;
}

