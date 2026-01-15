#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
struct SLL
{
    int data;
    struct SLL *next;
};
struct SLL *first, *last = NULL;
void insertAtBeg(int element)
{
    struct SLL *NewNode;
    NewNode = (struct SLL *)malloc(sizeof(struct SLL));
    NewNode->next = NULL;
    NewNode->data = element;
    if (first == NULL) // List is Empty
        first = last = NewNode;
    else
    {
        NewNode->next = first;
        first = NewNode;
    }
    printf("%d WAS INSERTED AT THE BEGINNING\n", first->data);
}
void insertAtEnd(int element)
{
    struct SLL *NewNode;
    NewNode = (struct SLL *)malloc(sizeof(struct SLL));
    NewNode->next = NULL;
    NewNode->data = element;
    if (first == NULL) // List is Empty
        first = last = NewNode;
    else
    {
        last->next = NewNode;
        last = NewNode;
    }
    printf("%d WAS INSERTED AT THE END\n", last->data);
}
void inssertAtPosition(int element, int pos)
{
    struct SLL *NewNode;
    NewNode = (struct SLL *)malloc(sizeof(struct SLL));
    NewNode->next = NULL;
    NewNode->data = element;
    if (pos <= 0)
        printf("IMVALID INSERTION...\n");
    else
    {

        if (first == NULL || pos == 1)
            insertAtBeg(element);
        else
        {
            struct SLL *temp = first;
            for (int i = 1; i < pos - 1; i++)
            {
                temp = temp->next;
            }
            if (temp->next == last)
                insertAtEnd(element);
            else
            {
                NewNode->next = temp->next;
                temp->next = NewNode;
                printf("%d was inserted at the %d position", NewNode->data, pos);
            }
        }
    }
}
void deletionFromBeg()
{
    struct SLL *temp;
    if (first == NULL)
        printf("EMPTY LIST!\n");
    else if (first->next == NULL)
    {
        temp = first;
        printf("%d IS GOING TO BE DELETED\n", temp->data);
        first = last = NULL;
        free(temp);
    }
    else
    {
        temp = first;
        first = first->next;
        printf("%d IS GOING TO BE DELETED\n", temp->data);
        free(temp);
    }
}
void deletionFromEnd()
{
    struct SLL *temp;
    if (first == NULL)
        printf("EMPTY LIST!\n");
    else if (first->next == NULL)
    {
        temp = first;
        printf("%d IS GOING TO BE DELETED\n", temp->data);
        first = last = NULL;
        free(temp);
    }
    else
    {
        temp = first;
        while (temp->next != last)
        {
            temp = temp->next;
        }
        last = temp;
        temp = temp->next;
        printf("%d IS GOING TO BE DELETED\n", temp->data);
        free(temp);
        last->next = NULL;
    }
}
void display()
{
    struct SLL *temp;
    if (first == NULL)
        printf("EMPTY LIST!\n");
    else
    {
        temp = first;
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}
void deletionFromPosition(int pos)
{
    struct SLL *temp, *tempp;
    int i;
    if (first == NULL || pos <= 0)
        printf("INVALID DELETION!\n");
    else if (first->next == NULL || pos == 1)
    {
        deletionFromBeg();
    }
    else
    {
        temp = first;
        for (i = 1; i < pos - 1; i++)
            temp = temp->next;
        if (temp->next == last)
            deletionFromEnd();
        else
        {
            tempp = temp->next;
            temp->next = temp->next->next;
            printf("%d IS GOING TO BE DELETED\n", tempp->data);
            free(tempp);
        }
    }
}
void search(int key)
{
    struct SLL *temp;
    int flag = 0;
    if (first == NULL)
        printf("EMPTY LIST!\n");
    else
    {
        temp = first;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                printf("Element Found!\n");
                flag = 1;
            }
            temp = temp->next;
        }
        if (flag == 0)
            printf("SEARCH UNSUCCESSFUL!\n");
    }
}
int main()
{

    int choice, element, position;
    while (1)
    {
        system("cls");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at position.\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Display\n");
        printf("7. Delete from Position\n");
        printf("8. exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter the element to insert at beginning: ");
            scanf("%d", &element);
            insertAtBeg(element);
            break;
        case 2:
            printf("Enter the element to insert at end: ");
            scanf("%d", &element);
            insertAtEnd(element);
            break;
        case 3:
            printf("Enter the element to insert: ");
            scanf("%d", &element);
            int pos;
            printf("Enter the position where to insert: ");
            scanf("%d", &pos);
            inssertAtPosition(element,pos);
            break;
        case 4:
            deletionFromBeg();
            break;
        case 5:
            deletionFromEnd();
            break;
        case 6:
            display();
            break;
        case 7:
            printf("Enter the position to delete from: ");
            scanf("%d", &position);
            deletionFromPosition(position);
            break;
        case 8:
            exit(0);
        default:
            printf("Invalid choice! Please try again.\n");
        }
        getch();
        printf("Press any key to continue...\n");
    }
    return 0;
}