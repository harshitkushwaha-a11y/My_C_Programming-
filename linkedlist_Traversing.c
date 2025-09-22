#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* Next;  
};

struct Node* CreateNode(int value)
{
    struct Node* NewNode = (struct Node*)
    NewNode->data=value;
    NewNode->Next=NULL;
    return NewNode;
}

void insert(struct Node** head , int value)
{
    struct Node* Newnode=CreateNode(value);
    if (*head == NULL)
    {
        *head = Newnode;
        return;
    }
    struct Node* temp = *head;
    while ((temp->Next) != NULL)
    {
        temp = temp->Next;
    }

    temp = temp->Next;
}

void traverselist(struct Node* head)
{
    struct Node* temp = head;
    printf("Traverse the linked list: ");
    while (temp!=NULL)
    {
        printf("NOde data: %d \n "  , temp->data);
        temp = temp->Next;
    }
}

int main()
{
    struct Node* head =NULL;
    int n ,  value ;
    printf("ENter the number of nodes: ");
    scanf("%d " , &n);
    for (int i =0 ; i<n ;i++)
    {
        printf("Enter the value for nodes %d: " , i+1);
        scanf("%d ", &value);
        insert(&head ,  value);
    }   
    return 0;
}