#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL;
    struct Node *newNode;
    struct Node *temp;

    // Create first node
    head = malloc(sizeof(struct Node));
    head->data = 10;

    // Create second node
    newNode = malloc(sizeof(struct Node));
    newNode->data = 20;
    head->next = newNode;

    // Create third node
    newNode = malloc(sizeof(struct Node));
    newNode->data = 30;
    newNode->next = head;

    // Connect second node to third node
    head->next->next = newNode;

    // Traversal
    temp = head;

    if (head != NULL) {
        do {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while (temp != head);
    }

    printf("HEAD\n");

    return 0;
}
