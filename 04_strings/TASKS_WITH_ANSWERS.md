# String Tasks With Answers

## 1. Read and Print Name

```c
#include <stdio.h>

int main(void)
{
    char name[30];

    printf("Enter name: ");
    scanf("%29s", name);

    printf("Name = %s\n", name);
    return 0;
}
```

## 2. String Length

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[30];

    printf("Enter word: ");
    scanf("%29s", word);

    printf("Length = %zu\n", strlen(word));
    return 0;
}
```

## 3. String Copy

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char source[30] = "CProgramming";
    char target[30];

    strcpy(target, source);
    printf("Copied string = %s\n", target);

    return 0;
}
```

## 4. String Compare

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[30], b[30];

    printf("Enter two words: ");
    scanf("%29s %29s", a, b);

    if (strcmp(a, b) == 0) {
        printf("Equal\n");
    } else {
        printf("Not equal\n");
    }

    return 0;
}
```

## 5. String Concatenate

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[60] = "Hello ";
    char second[30] = "Students";

    strcat(first, second);
    printf("%s\n", first);

    return 0;
}
```

## 6. Count Vowels

```c
#include <stdio.h>

int main(void)
{
    char str[100];
    int i, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            count++;
        }
    }

    printf("Vowels = %d\n", count);
    return 0;
}
```

## 7. Palindrome Word

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[30];
    int left, right, palindrome = 1;

    printf("Enter word: ");
    scanf("%29s", word);

    left = 0;
    right = (int)strlen(word) - 1;

    while (left < right) {
        if (word[left] != word[right]) {
            palindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (palindrome) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    return 0;
}
```

## 8. Read Full Sentence

```c
#include <stdio.h>

int main(void)
{
    char sentence[100];

    printf("Enter sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("%s", sentence);
    return 0;
}
```

