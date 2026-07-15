#include <stdio.h>
#include <stdlib.h>

/*
Topic: Linked List
Definition: A linked list is a dynamic data structure made of nodes.
Explanation: Each node stores data and the address of the next node.
*/

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void printList(struct Node *head)
{
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main(void)
{
    struct Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);

    printList(head);

    free(head->next->next);
    free(head->next);
    free(head);

    return 0;
}
