
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Count nodes
int length(struct Node *head) {
    if (head == NULL)
        return 0;

    int count = 0;
    struct Node *temp = head;

    do {
        count++;
        temp = temp->next;
    } while (temp != head);

    return count;
}

// Insert at beginning
struct Node* insertBegin(struct Node *head, int data) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
        return head;

    newNode->data = data;

    if (head == NULL) {
        newNode->next = newNode;
        return newNode;
    }

    struct Node *last = head;

    while (last->next != head)
        last = last->next;

    newNode->next = head;
    last->next = newNode;

    return newNode;
}

// Insert at end
struct Node* insertEnd(struct Node *head, int data) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
        return head;

    newNode->data = data;

    if (head == NULL) {
        newNode->next = newNode;
        return newNode;
    }

    struct Node *temp = head;

    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;

    return head;
}

// Insert at specific position (1-based)
struct Node* insertPosition(struct Node *head, int data, int pos) {
    int n = length(head);

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1)
        return insertBegin(head, data);

    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
        return head;

    newNode->data = data;

    struct Node *temp = head;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

// Delete at beginning
struct Node* deleteBegin(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    if (head->next == head) {
        free(head);
        return NULL;
    }

    struct Node *last = head;
    struct Node *temp = head;

    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;

    free(temp);

    return head;
}

// Delete at end
struct Node* deleteEnd(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    if (head->next == head) {
        free(head);
        return NULL;
    }

    struct Node *temp = head;

    while (temp->next->next != head)
        temp = temp->next;

    struct Node *delNode = temp->next;

    temp->next = head;

    free(delNode);

    return head;
}

// Delete at specific position (1-based)
struct Node* deletePosition(struct Node *head, int pos) {
    int n = length(head);

    if (pos < 1 || pos > n) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1)
        return deleteBegin(head);

    struct Node *temp = head;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    struct Node *delNode = temp->next;

    temp->next = delNode->next;

    free(delNode);

    return head;
}

// Display linked list
void display(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *temp = head;

    printf("Circular Linked List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("HEAD\n");
}

// Search an element
void search(struct Node *head, int key) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *temp = head;
    int pos = 1;

    do {
        if (temp->data == key) {
            printf("Element found at position %d\n", pos);
            return;
        }

        temp = temp->next;
        pos++;

    } while (temp != head);

    printf("Element not found\n");
}

int main() {
    struct Node *head = NULL;

    int choice, data, pos;

    while (1) {
        printf("\n--- Circular Linked List ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete at Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Delete at Position\n");
        printf("7. Display\n");
        printf("8. Search\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
            break;

        switch (choice) {

            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                head = insertBegin(head, data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                head = insertEnd(head, data);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &data);
                printf("Enter position: ");
                scanf("%d", &pos);
                head = insertPosition(head, data, pos);
                break;

            case 4:
                head = deleteBegin(head);
                break;

            case 5:
                head = deleteEnd(head);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                head = deletePosition(head, pos);
                break;

            case 7:
                display(head);
                break;

            case 8:
                printf("Enter element to search: ");
                scanf("%d", &data);
                search(head, data);
                break;

            case 9:
                while (head != NULL)
                    head = deleteBegin(head);

                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    while (head != NULL)
        head = deleteBegin(head);

    return 0;
}
