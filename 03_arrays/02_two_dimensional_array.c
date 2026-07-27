#include <stdio.h>

/*
Topic: Two-Dimensional Array
Definition: A two-dimensional array stores values in rows and columns.
Explanation: It is commonly used to represent tables, matrices, and grids.
*/

int main()
{
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    printf("The first element of the 2D array is: %d\n", a[0][0]);

    
    int i, j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Element at index [%d][%d] is: %d\n", i, j, a[i][j]);
        }
    }


    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    return 0;
}
