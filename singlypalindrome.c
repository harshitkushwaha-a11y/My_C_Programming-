//4. Write a C program to check whether a Singly Linked List is a Palindrome or not.
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to insert at the end
void insertEnd(struct Node** head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

// Function to check if the list is a palindrome
bool isPalindrome(struct Node* head) {
    int arr[1000]; // Assuming max 1000 nodes
    int i = 0;

    struct Node* temp = head;
    while (temp != NULL) {
        arr[i++] = temp->data;
        temp = temp->next;
    }

    // Compare from both ends
    for (int j = 0; j < i / 2; j++) {
        if (arr[j] != arr[i - j - 1])
            return false;
    }

    return true;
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

    // Example: Palindrome list
    insertEnd(&head, 1);
    insertEnd(&head, 2);
    insertEnd(&head, 3);
    insertEnd(&head, 2);
    insertEnd(&head, 1);

    display(head);

    if (isPalindrome(head))
        printf("The linked list is a palindrome.\n");
    else
        printf("The linked list is NOT a palindrome.\n");

    return 0;
}