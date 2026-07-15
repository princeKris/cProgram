#include <stdio.h>

/*
Topic: Stack Using Array
Definition: A stack is a linear data structure that follows LIFO.
Explanation: LIFO means Last In, First Out; the last inserted item is removed
first.
*/

#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value)
{
    if (top == SIZE - 1) {
        printf("Stack overflow.\n");
    } else {
        top++;
        stack[top] = value;
        printf("%d pushed.\n", value);
    }
}

void pop(void)
{
    if (top == -1) {
        printf("Stack underflow.\n");
    } else {
        printf("%d popped.\n", stack[top]);
        top--;
    }
}

void display(void)
{
    int i;

    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack: ");
        for (i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main(void)
{
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();

    return 0;
}
