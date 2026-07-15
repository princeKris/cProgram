#include <stdio.h>

/*
Topic: One-Dimensional Array
Definition: An array stores multiple values of the same data type using one
name.
Explanation: A one-dimensional array is like a list, and each element is
accessed using an index.
*/

int main(void)
{
    int a[10]={1,2,3,4,5};
    printf("The first element of the array is: %d\n", a[0]);
    for(int i=0;i<5;i++)
    {
        printf("The element at index %d is: %d\n", i, a[i]);
    }

    // for(int i=0;i<5;i++)
    // {
    //     scanf("%d", &a[i]);
    // }
    return 0;
}
