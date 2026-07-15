#include <stdio.h>

/*
Topic: Queue Using Array
Definition: A queue is a linear data structure that follows FIFO.
Explanation: FIFO means First In, First Out; the first inserted item is removed
first.
*/

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == SIZE - 1) {
        printf("Queue overflow.\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = value;
        printf("%d inserted.\n", value);
    }
}

void dequeue(void)
{
    if (front == -1 || front > rear) {
        printf("Queue underflow.\n");
    } else {
        printf("%d deleted.\n", queue[front]);
        front++;
    }
}

void display(void)
{
    int i;

    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue: ");
        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main(void)
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();

    return 0;
}
