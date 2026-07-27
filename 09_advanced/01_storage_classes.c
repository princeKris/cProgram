#include <stdio.h>

/*
Topic: Storage Classes
Definition: Storage classes decide a variable's lifetime, visibility, and
storage location.

auto     : default local variable inside a block.
static   : keeps its value between function calls.
extern   : declares a global variable defined somewhere else.
register : requests fast CPU register storage, if possible.
*/

int globalValue = 100;
extern int globalValue;

void staticDemo(void)
{
    static int count = 0;
    count++;
    printf("static count = %d\n", count);
}

int main(void)
{
    auto int localValue = 10;
    register int fastCounter = 5;

    printf("auto local value = %d\n", localValue);
    printf("extern global value = %d\n", globalValue);
    printf("register value = %d\n", fastCounter);

    staticDemo();
    staticDemo();
    staticDemo();

    return 0;
}

