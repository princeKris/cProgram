#include <stdio.h>

/*
Topic: Static Variable
Definition: A static variable keeps its value between function calls.
Explanation: It is initialized only once and remains alive until the program
ends.
*/

void counter()
{
    static int count = 0;
    count++;
    printf("Function called %d time(s).\n", count);
}

int main()
{
    counter();
    counter();
    counter();

    return 0;
}
