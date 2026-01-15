// Implementation of static circular queue in C.
#include <stdio.h>
#include <stdlib.h>
#include <conio.h> 
#define MAX 5
typedef struct Queue
{
    int FRONT;
    int REAR;
    int data[MAX];
    int SIZE;
} Queue;

int isFull(Queue *);
int isEmpty(Queue *);
void enqueue(Queue *, int);
int dequeue(Queue *);
int main()
{
    int choice, element;
    Queue Q = {0, -1};
    Q.SIZE = 0;

    do
    {
        system("cls");
        printf("Enter your choice:\n1.IsFull\n2.IsEmpty\n3.Enqueue\n4.Dequeue\n5.Exit\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            isFull(&Q) ? printf("Queue is Full.") : printf("Queue is not Full.");
            break;
        case 2:
            isEmpty(&Q) ? printf("Queue is Empty.") : printf("Queue is not Empty.");
            break;
        case 3:
            printf("Enter the element to enqueue in queue:");
            scanf("%d", &element);
            enqueue(&Q, element);
            break;
        case 4:
            printf("The dequeued element is : %d", dequeue(&Q));
            break;
        case 5:
            break;

        default:
            printf("Please enter the numbers displayed in the terminal...");
            break;
        }
        printf("\nPress any key to continue...");
        getch();
    }while(choice!=5);
}

int isFull(Queue *Q)
{
    return (Q->SIZE == MAX);
}
int isEmpty(Queue *Q)
{
    return (Q->SIZE == 0);
}
void enqueue(Queue *Q, int element)
{
    if (Q->SIZE == MAX)
    {
        printf("Queue is Full. Cannot enqueue %d\n", element);
    }
    else
    {
        // Q->REAR = Q->REAR + 1;
        Q->REAR = (Q->REAR + 1) % MAX;
        Q->data[Q->REAR] = element;
        Q->SIZE++;
    }
}

int dequeue(Queue *Q)
{
    if (Q->SIZE == 0)
    {
        printf("Queue is Empty. Cannot dequeue.\n");
        return -1;
    }
    else
    {
        int dequeuedElement = Q->data[Q->FRONT];
        Q->FRONT = (Q->FRONT + 1) % MAX;
        Q->SIZE--;
        return dequeuedElement;
    }
}
