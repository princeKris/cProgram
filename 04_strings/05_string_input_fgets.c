#include <stdio.h>

/*
Topic: fgets()
Definition: fgets() reads a full line of text including spaces.
It is safer than gets(), because we can give the array size.
*/

int main()
{
    char sentence[100];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("You entered: %s", sentence);

    return 0;
}

