# Structures and Unions Tasks With Answers

## 1. Student Structure

```c
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s = {1, "Rahul", 85.5f};

    printf("%d %s %.2f\n", s.roll, s.name, s.marks);
    return 0;
}
```

## 2. Input Student Details

```c
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s;

    printf("Enter roll, name, marks: ");
    scanf("%d %29s %f", &s.roll, s.name, &s.marks);

    printf("%d %s %.2f\n", s.roll, s.name, s.marks);
    return 0;
}
```

## 3. Array of Structures

```c
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
};

int main(void)
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++) {
        scanf("%d %29s", &s[i].roll, s[i].name);
    }

    for (i = 0; i < 3; i++) {
        printf("%d %s\n", s[i].roll, s[i].name);
    }

    return 0;
}
```

## 4. Book Structure

```c
#include <stdio.h>

struct Book {
    int id;
    char title[30];
    float price;
};

int main(void)
{
    struct Book b = {101, "C_Book", 250.0f};

    printf("%d %s %.2f\n", b.id, b.title, b.price);
    return 0;
}
```

## 5. Nested Structure

```c
#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Student {
    int roll;
    struct Date dob;
};

int main(void)
{
    struct Student s = {1, {10, 5, 2005}};

    printf("Roll = %d\n", s.roll);
    printf("DOB = %d-%d-%d\n", s.dob.day, s.dob.month, s.dob.year);

    return 0;
}
```

## 6. Union Example

```c
#include <stdio.h>

union Data {
    int number;
    float decimal;
    char letter;
};

int main(void)
{
    union Data d;

    d.number = 10;
    printf("%d\n", d.number);

    d.letter = 'A';
    printf("%c\n", d.letter);

    return 0;
}
```

## 7. enum Example

```c
#include <stdio.h>

enum Day {
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY
};

int main(void)
{
    enum Day today = TUESDAY;

    printf("Day number = %d\n", today);
    return 0;
}
```

## 8. typedef Structure

```c
#include <stdio.h>

typedef struct {
    int roll;
    char name[30];
} Student;

int main(void)
{
    Student s = {1, "Anita"};

    printf("%d %s\n", s.roll, s.name);
    return 0;
}
```

