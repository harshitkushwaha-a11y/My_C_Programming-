//2. Write a C program to insert an element in a sorted linked list so that it remains sorted even after insertion.
#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Insert into sorted list
void insertSorted(struct Node** head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    // If list is empty or value is smaller than head
    if (*head == NULL || value < (*head)->data) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    // Find correct position
    struct Node* current = *head;
    while (current->next != NULL && current->next->data < value) {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;
}

// Display the list
void display(struct Node* head) {
    printf("Sorted List: ");
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    // Initial sorted list
    insertSorted(&head, 10);
    insertSorted(&head, 20);
    insertSorted(&head, 30);

    printf("Before insertion:\n");
    display(head);

    // Insert new element
    int newValue = 25;
    insertSorted(&head, newValue);

    printf("\nAfter inserting %d:\n", newValue);
    display(head);

    return 0;
}