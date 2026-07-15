#include <stdio.h>

/*
Topic: break and continue
Definition: break stops a loop, while continue skips the current iteration.
Explanation: These statements help control loop execution.
*/

int main()
{
    for (int i = 0; i < 5; i++) {
        if(i == 2) {
            continue; // Skip the rest of the loop when i is 2
        }
        printf("Iteration %d\n", i);
    }

    for (int i = 0; i < 5; i++) {
        if(i == 2) {
            break; // Exit the loop when i is 2
        }
        printf("Iteration %d\n", i);
    }


    int i = 0;
    while(i < 5) {
        if(i == 2) {
            i++;
            continue; // Skip the rest of the loop when i is 2
        }
        printf("Iteration %d\n", i);
        i++;
    }



    int j = 0;
    while(j < 5) {
        if(j == 2) {
            break; // Exit the loop when j is 2
        }
        printf("Iteration %d\n", j);
        j++;
    }




    int k = 0;
    do {
        if(k == 2) {
            k++;
            continue; // Skip the rest of the loop when k is 2
        }
        printf("Iteration %d\n", k);
        k++;
    } while(k < 5); 




    int l = 0;
    do {
        if(l == 2) {
            break; // Exit the loop when l is 2
        }
        printf("Iteration %d\n", l);
        l++;
    } while(l < 5); 
    return 0;
}
