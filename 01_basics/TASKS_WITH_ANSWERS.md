# Basic C Tasks With Answers

## 1. Print Student Details

```c
#include <stdio.h>

int main(void)
{
    printf("Name: Rahul\n");
    printf("Class: BCA First Year\n");
    printf("College: ABC College\n");
    return 0;
}
```

## 2. Sum of Two Numbers

```c
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Sum = %d\n", a + b);
    return 0;
}
```

## 3. Area of Rectangle

```c
#include <stdio.h>

int main(void)
{
    int length, width;

    printf("Enter length and width: ");
    scanf("%d %d", &length, &width);

    printf("Area = %d\n", length * width);
    return 0;
}
```

## 4. Celsius to Fahrenheit

```c
#include <stdio.h>

int main(void)
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;
    printf("Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}
```

## 5. Arithmetic Operators

```c
#include <stdio.h>

int main(void)
{
    int a = 10, b = 3;

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    return 0;
}
```

## 6. Relational Operators

```c
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);

    return 0;
}
```

## 7. Increment and Decrement

```c
#include <stdio.h>

int main(void)
{
    int number = 5;

    printf("Original = %d\n", number);
    printf("After increment = %d\n", ++number);
    printf("After decrement = %d\n", --number);

    return 0;
}
```

## 8. Format Specifiers

```c
#include <stdio.h>

int main(void)
{
    int age = 20;
    float marks = 85.5f;
    char grade = 'A';

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Name = %s\n", "Anita");

    return 0;
}
```

