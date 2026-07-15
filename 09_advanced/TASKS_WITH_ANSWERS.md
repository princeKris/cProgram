# Advanced C Tasks With Answers

## 1. Command Line Arguments

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    int i;

    for (i = 0; i < argc; i++) {
        printf("%s\n", argv[i]);
    }

    return 0;
}
```

## 2. Function Pointer

```c
#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int (*operation)(int, int) = add;

    printf("Result = %d\n", operation(10, 20));
    return 0;
}
```

## 3. Macro for Square

```c
#include <stdio.h>

#define SQUARE(x) ((x) * (x))

int main(void)
{
    printf("Square = %d\n", SQUARE(5));
    return 0;
}
```

## 4. Simple Linked List

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main(void)
{
    struct Node *first = malloc(sizeof(struct Node));
    struct Node *second = malloc(sizeof(struct Node));

    if (first == NULL || second == NULL) {
        return 1;
    }

    first->data = 10;
    first->next = second;
    second->data = 20;
    second->next = NULL;

    printf("%d %d\n", first->data, second->data);

    free(second);
    free(first);
    return 0;
}
```

## 5. Stack Push and Pop

```c
#include <stdio.h>

#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value)
{
    if (top < SIZE - 1) {
        stack[++top] = value;
    }
}

void pop(void)
{
    if (top >= 0) {
        printf("Deleted = %d\n", stack[top--]);
    }
}

int main(void)
{
    push(10);
    push(20);
    pop();
    return 0;
}
```

## 6. Queue Insert and Delete

```c
#include <stdio.h>

#define SIZE 5

int queue[SIZE];
int front = 0, rear = -1;

void enqueue(int value)
{
    if (rear < SIZE - 1) {
        queue[++rear] = value;
    }
}

void dequeue(void)
{
    if (front <= rear) {
        printf("Deleted = %d\n", queue[front++]);
    }
}

int main(void)
{
    enqueue(10);
    enqueue(20);
    dequeue();
    return 0;
}
```

## 7. Modular Program

`math_utils.h`

```c
#ifndef MATH_UTILS_H
#define MATH_UTILS_H

int square(int number);

#endif
```

`math_utils.c`

```c
#include "math_utils.h"

int square(int number)
{
    return number * number;
}
```

`main.c`

```c
#include <stdio.h>
#include "math_utils.h"

int main(void)
{
    printf("Square = %d\n", square(5));
    return 0;
}
```

Compile:

```powershell
gcc main.c math_utils.c -o program.exe
```

## 8. Student Management Menu

```c
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
};

int main(void)
{
    struct Student students[10];
    int count = 0, choice, i;

    do {
        printf("\n1. Add\n2. Display\n3. Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            scanf("%d %29s", &students[count].roll, students[count].name);
            count++;
        } else if (choice == 2) {
            for (i = 0; i < count; i++) {
                printf("%d %s\n", students[i].roll, students[i].name);
            }
        }
    } while (choice != 3);

    return 0;
}
```

