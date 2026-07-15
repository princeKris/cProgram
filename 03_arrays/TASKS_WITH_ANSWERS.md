# Array Tasks With Answers

## 1. Print Array Elements

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {10, 20, 30, 40, 50};
    int i;

    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
```

## 2. Sum of Array Elements

```c
#include <stdio.h>

int main(void)
{
    int a[50], n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("Sum = %d\n", sum);
    return 0;
}
```

## 3. Largest Element

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {12, 45, 23, 67, 10};
    int i, largest = a[0];

    for (i = 1; i < 5; i++) {
        if (a[i] > largest) {
            largest = a[i];
        }
    }

    printf("Largest = %d\n", largest);
    return 0;
}
```

## 4. Smallest Element

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {12, 45, 23, 67, 10};
    int i, smallest = a[0];

    for (i = 1; i < 5; i++) {
        if (a[i] < smallest) {
            smallest = a[i];
        }
    }

    printf("Smallest = %d\n", smallest);
    return 0;
}
```

## 5. Linear Search

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {10, 20, 30, 40, 50};
    int key, i, found = 0;

    printf("Enter number to search: ");
    scanf("%d", &key);

    for (i = 0; i < 5; i++) {
        if (a[i] == key) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Found\n");
    } else {
        printf("Not found\n");
    }

    return 0;
}
```

## 6. Count Even and Odd

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {1, 2, 3, 4, 5};
    int i, even = 0, odd = 0;

    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);
    return 0;
}
```

## 7. Matrix Addition

```c
#include <stdio.h>

int main(void)
{
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
```

## 8. Diagonal Elements

```c
#include <stdio.h>

int main(void)
{
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int i;

    for (i = 0; i < 3; i++) {
        printf("%d ", a[i][i]);
    }

    return 0;
}
```

