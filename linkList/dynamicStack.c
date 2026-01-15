#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
void push(Node **, int);
int pop(Node**);
int isEmpty(Node*);
int main()
{
    int choice, value;
    Node *top = NULL;
    while (1)
    {
        system("cls");
        printf("\nDynamic Stack Operations:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. IsEmpty\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to push: ");
            scanf("%d", &value);
            push(&top, value);
            break;
        case 2:
            value = pop(&top);
            if (value != -1)
                printf("Popped value: %d\n", value);
            break;
        case 3:
            isEmpty(top)?printf("Stack is empty.\n") : printf("Stack is not empty.\n");
            break;
        case 4:
            return 0;
        default:
            printf("Invalid choice! Please try again.\n");
        }
        getch();
        printf("\nPress any key to continue...\n");
    }
    return 0;
}
void push(Node **top, int element)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->next = NULL;
    newNode->data = element;
    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
    }
    else if (*top == NULL)
    {
        *top = newNode;
    }
    else
    {
        newNode->next = *top;
        *top = newNode;
    }
}
int pop(Node **top)
{
    int element = -1;
    if (*top == NULL)
    {
        printf("Stack underflow..");
    }
    else if ((*top)->next == NULL)
    {
        element = (*top)->data;
        Node *temp = *top;
        *top = NULL;
        free(temp);
    }
    else
    {
        Node *temp = *top;
        element = temp->data;
        *top = (*top)->next;
        free(temp);
    }
    return element;
}
int isEmpty(Node *top)
{
    return top == NULL;
}