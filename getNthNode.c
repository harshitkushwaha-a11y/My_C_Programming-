//3. Write a function to get Nth node in a Linked List. Use this function in C program.
#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Function to insert at the end
void insertEnd(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

// Function to get the Nth node (0-based index)
struct Node* getNthNode(struct Node* head, int index) {
    int count = 0;
    struct Node* current = head;
    while (current != NULL) {
        if (count == index)
            return current;
        count++;
        current = current->next;
    }
    return NULL; // If index is out of bounds
}

// Display the list
void display(struct Node* head) {
    printf("Linked List: ");
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Main function
int main() {
    struct Node* head = NULL;

    // Create a sample list: 10 -> 20 -> 30 -> 40
    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertEnd(&head, 40);

    display(head);

    int n = 2; // Get the 3rd node (index 2)
    struct Node* nthNode = getNthNode(head, n);

    if (nthNode != NULL)
        printf("Node at index %d is: %d\n", n, nthNode->data);
    else
        printf("Index %d is out of bounds.\n", n);

    return 0;
}