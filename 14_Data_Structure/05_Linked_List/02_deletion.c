#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;


void insert(int value)
{
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}


void deleteBeginning()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("Linked List is Empty!\n");
        return;
    }

    temp = head;
    head = head->next;

    printf("Deleted element: %d\n", temp->data);

    free(temp);
}


void deleteEnd()
{
    struct Node *temp, *prev;

    if (head == NULL)
    {
        printf("Linked List is Empty!\n");
        return;
    }

    if (head->next == NULL)
    {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    temp = head;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    printf("Deleted element: %d\n", temp->data);

    prev->next = NULL;
    free(temp);
}


void deletePosition(int pos)
{
    struct Node *temp, *prev;
    int i;

    if (head == NULL || pos < 1)
    {
        printf("Invalid position or empty list!\n");
        return;
    }

    if (pos == 1)
    {
        deleteBeginning();
        return;
    }

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid position!\n");
        return;
    }

    prev->next = temp->next;

    printf("Deleted element: %d\n", temp->data);

    free(temp);
}


void display()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("Linked List is Empty!\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);

    printf("Original Linked List:\n");
    display();

    printf("\n");
    deleteBeginning();
    display();

    printf("\n");
    deleteEnd();
    display();

    printf("\n");
    deletePosition(2);
    display();

    return 0;
}

