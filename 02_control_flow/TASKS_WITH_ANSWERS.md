# Control Flow Tasks With Answers

## 1. Positive, Negative, or Zero

```c
#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("Positive\n");
    } else if (number < 0) {
        printf("Negative\n");
    } else {
        printf("Zero\n");
    }

    return 0;
}
```

## 2. Even or Odd

```c
#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }

    return 0;
}
```

## 3. Largest of Three Numbers

```c
#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("Largest = %d\n", a);
    } else if (b >= a && b >= c) {
        printf("Largest = %d\n", b);
    } else {
        printf("Largest = %d\n", c);
    }

    return 0;
}
```

## 4. Calculator Using switch

```c
#include <stdio.h>

int main(void)
{
    int a, b;
    char op;

    printf("Enter operator: ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (op) {
    case '+':
        printf("Result = %d\n", a + b);
        break;
    case '-':
        printf("Result = %d\n", a - b);
        break;
    case '*':
        printf("Result = %d\n", a * b);
        break;
    case '/':
        if (b != 0) {
            printf("Result = %d\n", a / b);
        } else {
            printf("Cannot divide by zero\n");
        }
        break;
    default:
        printf("Invalid operator\n");
    }

    return 0;
}
```

## 5. Print 1 to 10

```c
#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 10; i++) {
        printf("%d ", i);
    }

    return 0;
}
```

## 6. Multiplication Table

```c
#include <stdio.h>

int main(void)
{
    int number, i;

    printf("Enter a number: ");
    scanf("%d", &number);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}
```

## 7. Sum of Digits

```c
#include <stdio.h>

int main(void)
{
    int number, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &number);

    while (number != 0) {
        sum = sum + number % 10;
        number = number / 10;
    }

    printf("Sum of digits = %d\n", sum);
    return 0;
}
```

## 8. Menu Using do-while

```c
#include <stdio.h>

int main(void)
{
    int choice;

    do {
        printf("\n1. Hello\n2. Welcome\n3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Hello\n");
        } else if (choice == 2) {
            printf("Welcome\n");
        }
    } while (choice != 3);

    return 0;
}
```

