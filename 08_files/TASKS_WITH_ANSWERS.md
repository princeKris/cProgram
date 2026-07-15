# File Handling Tasks With Answers

## 1. Write Text to File

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("demo.txt", "w");

    if (file == NULL) {
        return 1;
    }

    fprintf(file, "Hello File\n");
    fclose(file);

    return 0;
}
```

## 2. Read Text from File

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("demo.txt", "r");
    char line[100];

    if (file == NULL) {
        return 1;
    }

    while (fgets(line, sizeof(line), file) != NULL) {
        printf("%s", line);
    }

    fclose(file);
    return 0;
}
```

## 3. Append to File

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("demo.txt", "a");

    if (file == NULL) {
        return 1;
    }

    fprintf(file, "New line added\n");
    fclose(file);

    return 0;
}
```

## 4. Count Characters

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("demo.txt", "r");
    int ch, count = 0;

    if (file == NULL) {
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        count++;
    }

    fclose(file);
    printf("Characters = %d\n", count);
    return 0;
}
```

## 5. Count Lines

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("demo.txt", "r");
    int ch, lines = 0;

    if (file == NULL) {
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            lines++;
        }
    }

    fclose(file);
    printf("Lines = %d\n", lines);
    return 0;
}
```

## 6. Copy File

```c
#include <stdio.h>

int main(void)
{
    FILE *source = fopen("demo.txt", "r");
    FILE *target = fopen("copy.txt", "w");
    int ch;

    if (source == NULL || target == NULL) {
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, target);
    }

    fclose(source);
    fclose(target);
    return 0;
}
```

## 7. Write Binary Student Record

```c
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
};

int main(void)
{
    struct Student s = {1, "Rahul"};
    FILE *file = fopen("student.dat", "wb");

    if (file == NULL) {
        return 1;
    }

    fwrite(&s, sizeof(s), 1, file);
    fclose(file);
    return 0;
}
```

## 8. Read Binary Student Record

```c
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
};

int main(void)
{
    struct Student s;
    FILE *file = fopen("student.dat", "rb");

    if (file == NULL) {
        return 1;
    }

    fread(&s, sizeof(s), 1, file);
    fclose(file);

    printf("%d %s\n", s.roll, s.name);
    return 0;
}
```

