# Pointer Tasks With Answers

## 1. Value and Address

```c
#include <stdio.h>

int main(void)
{
    int number = 25;

    printf("Value = %d\n", number);
    printf("Address = %p\n", (void *)&number);

    return 0;
}
```

## 2. Access Value Using Pointer

```c
#include <stdio.h>

int main(void)
{
    int number = 25;
    int *ptr = &number;

    printf("Value using pointer = %d\n", *ptr);
    return 0;
}
```

## 3. Change Value Using Pointer

```c
#include <stdio.h>

int main(void)
{
    int number = 10;
    int *ptr = &number;

    *ptr = 50;
    printf("Number = %d\n", number);

    return 0;
}
```

## 4. Swap Using Pointers

```c
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int x = 10, y = 20;

    swap(&x, &y);
    printf("x = %d, y = %d\n", x, y);

    return 0;
}
```

## 5. Pointer to Pointer

```c
#include <stdio.h>

int main(void)
{
    int number = 30;
    int *ptr = &number;
    int **pptr = &ptr;

    printf("Value = %d\n", **pptr);
    return 0;
}
```

## 6. Array Using Pointer

```c
#include <stdio.h>

int main(void)
{
    int a[5] = {10, 20, 30, 40, 50};
    int *ptr = a;
    int i;

    for (i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }

    return 0;
}
```

## 7. malloc Example

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *numbers;
    int n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    numbers = (int *)malloc((size_t)n * sizeof(int));
    if (numbers == NULL) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        numbers[i] = i + 1;
        printf("%d ", numbers[i]);
    }

    free(numbers);
    return 0;
}
```

## 8. calloc and realloc

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *numbers;
    int n = 3, i;

    numbers = (int *)calloc((size_t)n, sizeof(int));
    if (numbers == NULL) {
        return 1;
    }

    n = 5;
    numbers = (int *)realloc(numbers, (size_t)n * sizeof(int));
    if (numbers == NULL) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }

    free(numbers);
    return 0;
}
```

