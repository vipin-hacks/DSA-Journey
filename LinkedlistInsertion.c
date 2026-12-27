#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main (){
    struct Node * head = NULL;
    struct Node * newNode;
    struct Node * temp;

    // Create first node 
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data=10;
    head->next=NULL;

    // Create second node 
     newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data=20;
    newNode->next=NULL;
    head->next=newNode;

    // Insertion at beginning
     newNode = (struct Node*)malloc(sizeof(struct Node));

     newNode->data = 5;
     newNode->next=head;
     head=newNode;

     // Display linked list

    temp = head;

    printf("Linked list:");

    while (temp != NULL){
        printf("%d ->", temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
    return 0;
}