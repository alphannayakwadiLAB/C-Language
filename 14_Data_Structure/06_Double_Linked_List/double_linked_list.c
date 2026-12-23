#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

// Insert at Beginning
void insertBeginning(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
    {
        head->prev = newNode;
    }

    head = newNode;

    printf("%d inserted at beginning.\n", value);
}


void insertEnd(int value)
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
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;

    printf("%d inserted at end.\n", value);
}


void deleteBeginning()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    temp = head;

    printf("Deleted element: %d\n", temp->data);

    head = head->next;

    if (head != NULL)
    {
        head->prev = NULL;
    }

    free(temp);
}


void displayForward()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Forward: ");

    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}


void displayBackward()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    printf("Backward: ");

    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    }

    printf("NULL\n");
}

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);

    printf("\n");

    displayForward();
    displayBackward();

    printf("\n");

    insertBeginning(5);

    displayForward();

    printf("\n");

    deleteBeginning();

    displayForward();

    return 0;
}

