
#include <stdio.h>
#include <stdlib.h>

struct Node {
    struct Node *prev;
    int data;
    struct Node *next;
};

// Count nodes
int length(struct Node *head) {
    int count = 0;

    while (head != NULL) {
        count++;
        head = head->next;
    }

    return count;
}

// Insert at beginning
struct Node* insertBegin(struct Node *head, int data) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return head;
    }

    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }

    head = newNode;

    return head;
}

// Insert at end
struct Node* insertEnd(struct Node *head, int data) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return head;
    }

    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        return newNode;
    }

    struct Node *temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}

// Insert at specific position (1-based)
struct Node* insertPosition(struct Node *head, int data, int pos) {
    int n = length(head);

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1) {
        return insertBegin(head, data);
    }

    if (pos == n + 1) {
        return insertEnd(head, data);
    }

    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return head;
    }

    struct Node *temp = head;

    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }

    newNode->data = data;
    newNode->next = temp->next;
    newNode->prev = temp;

    temp->next->prev = newNode;
    temp->next = newNode;

    return head;
}

// Delete at beginning
struct Node* deleteBegin(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    struct Node *temp = head;

    head = head->next;

    if (head != NULL) {
        head->prev = NULL;
    }

    free(temp);

    return head;
}

// Delete at end
struct Node* deleteEnd(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    struct Node *temp = head;

    if (head->next == NULL) {
        free(head);
        return NULL;
    }

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->prev->next = NULL;

    free(temp);

    return head;
}

// Delete at specific position
struct Node* deletePosition(struct Node *head, int pos) {
    int n = length(head);

    if (pos < 1 || pos > n) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1) {
        return deleteBegin(head);
    }

    struct Node *temp = head;

    for (int i = 1; i < pos; i++) {
        temp = temp->next;
    }

    temp->prev->next = temp->next;

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);

    return head;
}

// Forward traversal
void displayForward(struct Node *head) {
    printf("Forward: ");

    while (head != NULL) {
        printf("%d <-> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

// Backward traversal
void displayBackward(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (head->next != NULL) {
        head = head->next;
    }

    printf("Backward: ");

    while (head != NULL) {
        printf("%d <-> ", head->data);
        head = head->prev;
    }

    printf("NULL\n");
}

// Search an element
void search(struct Node *head, int key) {
    int pos = 1;

    while (head != NULL) {
        if (head->data == key) {
            printf("Element found at position %d\n", pos);
            return;
        }

        head = head->next;
        pos++;
    }

    printf("Element not found\n");
}

// Free all nodes
void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL;

    int choice, data, pos;

    while (1) {
        printf("\n--- Doubly Linked List ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete at Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Delete at Position\n");
        printf("7. Display Forward\n");
        printf("8. Display Backward\n");
        printf("9. Search\n");
        printf("10. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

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
                displayForward(head);
                break;

            case 8:
                displayBackward(head);
                break;

            case 9:
                printf("Enter element to search: ");
                scanf("%d", &data);
                search(head, data);
                break;

            case 10:
                freeList(head);
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    freeList(head);

    return 0;
}
