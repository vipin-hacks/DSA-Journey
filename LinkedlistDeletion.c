
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL;
    struct Node *temp;

    // Create first node
    head = malloc(sizeof(struct Node));
    head->data = 10;

    // Create second node
    head->next = malloc(sizeof(struct Node));
    head->next->data = 20;

    // Create third node
    head->next->next = malloc(sizeof(struct Node));
    head->next->next->data = 30;
    head->next->next->next = NULL;

    // Deletion at beginning
    if (head == NULL) {
        printf("Linked List is empty");
    }
    else {
        temp = head;
        head = head->next;
        free(temp);
    }

    // Display linked list
    temp = head;

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");

    return 0;
}
