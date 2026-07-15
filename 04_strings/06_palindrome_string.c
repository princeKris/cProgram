#include <stdio.h>
#include <string.h>

/*
Topic: String Palindrome
Definition: A palindrome string reads the same from left and right.
Example: madam, level, radar.
*/

int main()
{
    char word[50];
    int left, right, isPalindrome = 1;

    printf("Enter a word: ");
    scanf("%49s", word);

    left = 0;
    right = (int)strlen(word) - 1;

    while (left < right) {
        if (word[left] != word[right]) {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome) {
        printf("%s is a palindrome.\n", word);
    } else {
        printf("%s is not a palindrome.\n", word);
    }

    return 0;
}

