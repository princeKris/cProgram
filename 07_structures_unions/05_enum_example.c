#include <stdio.h>

/*
Topic: enum
Definition: enum creates named integer constants.
Explanation: It makes code more readable by giving names to fixed values.
*/

enum Day {
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main()
{
    enum Day today = FRIDAY;

    if (today == FRIDAY) {
        printf("Today is Friday.\n");
    }

    printf("Friday has enum value %d.\n", today);
    return 0;
}
