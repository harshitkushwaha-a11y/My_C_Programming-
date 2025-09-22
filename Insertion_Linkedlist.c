#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* Next;
}

struct Node* createNode(int value)
{
    struct Node* NewNode=(struct Node* )malloc(size of (struct Node))
    NewNode->data=value;
    NewNode->Next=NULL;
    return NewNode;
}

void insert(struct Node** head , int value , int position)
{
    struct Node* NewNode = createNode(value);
    if (position == 0)
    {
        NewNode->Next=*head;
        *head=NewNode;
        return ; 
    }
    struct Node* temp = *head;
    int i=0;
    while(temp!=NULL && i<position-1)
    {
        temp = temp->Next;
        i++;
    }
    if (temp==NULL)
    {
        printf("Position out of bound.");
        free(NewNode);
        return ; 

    }
    NewNode->Next=temp->Next;
    temp->Next=NewNode
}

void Display(struct Node* head)
{
    const struct Node* temp=head;
    printf("Linked List: ");
    while(temp!=NULL)
    {
        printf("%d->" , temp->data);
        temp = temp->Next;
    }
}

int main()
{
    struct Node* head = NULL;
    insert(&head , 10 , 0);
    insert(&head , 20 , 1);
    insert(&head , 30 , 2);
    Display(head);
    int value , position;
    printf("\n Enter value to insert: ")
    scanf("%d " , &value);
    printf("Enter the position to insert at: ");
    scanf("%d " , &position);
    Display(head);
    return 0;
}

