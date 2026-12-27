
#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    // Declare pointers
    struct Node *head = NULL;
    struct Node *temp = NULL;
    struct Node *newNode = NULL;

    // Create 5 nodes using a loop
    for (int i = 1; i <= 5; i++)
    {
        // Allocate memory
        newNode = (struct Node*)malloc(sizeof(struct Node));

        // Check memory allocation
        if (newNode == NULL)
        {
            printf("Memory allocation failed\n");

            // Free previously allocated nodes
            temp = head;
            while (temp != NULL)
            {
                struct Node *nextNode = temp->next;
                free(temp);
                temp = nextNode;
            }

            return 1;
        }

        // Assign data
        newNode->data = i * 10;
        newNode->next = NULL;

        // Connect nodes
        if (head == NULL)
        {
            head = newNode;
            temp = newNode;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }

    // Traversal
    printf("Linked List: ");

    temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");

    // Free allocated memory
    temp = head;

    while (temp != NULL)
    {
        struct Node *nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }

    return 0;
}
