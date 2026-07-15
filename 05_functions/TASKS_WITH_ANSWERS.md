# Function Tasks With Answers

## 1. Print Line Function

```c
#include <stdio.h>

void printLine(void)
{
    printf("**********\n");
}

int main(void)
{
    printLine();
    printf("C Functions\n");
    printLine();
    return 0;
}
```

## 2. Add Two Numbers

```c
#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    printf("Sum = %d\n", add(10, 20));
    return 0;
}
```

## 3. Square of Number

```c
#include <stdio.h>

int square(int number)
{
    return number * number;
}

int main(void)
{
    int number;

    printf("Enter number: ");
    scanf("%d", &number);

    printf("Square = %d\n", square(number));
    return 0;
}
```

## 4. Even or Odd Function

```c
#include <stdio.h>

void checkEvenOdd(int number)
{
    if (number % 2 == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }
}

int main(void)
{
    checkEvenOdd(7);
    return 0;
}
```

## 5. Recursive Factorial

```c
#include <stdio.h>

int factorial(int n)
{
    if (n == 0) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main(void)
{
    printf("Factorial = %d\n", factorial(5));
    return 0;
}
```

## 6. Print n to 1 Using Recursion

```c
#include <stdio.h>

void printNumbers(int n)
{
    if (n == 0) {
        return;
    }
    printf("%d ", n);
    printNumbers(n - 1);
}

int main(void)
{
    printNumbers(5);
    return 0;
}
```

## 7. Call by Value

```c
#include <stdio.h>

void change(int x)
{
    x = 100;
}

int main(void)
{
    int number = 10;

    change(number);
    printf("Number = %d\n", number);

    return 0;
}
```

## 8. Call by Reference

```c
#include <stdio.h>

void change(int *x)
{
    *x = 100;
}

int main(void)
{
    int number = 10;

    change(&number);
    printf("Number = %d\n", number);

    return 0;
}
```

