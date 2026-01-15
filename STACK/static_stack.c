#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define MAX 20

typedef struct Stack
{
    int TOS;
    float data[MAX];
} stack;

int isFull(stack *);
int isEmpty(stack *);
void push(stack *, int);
int pop(stack *);
// int main()
// {

//     stack s;
//     s.TOS = -1;
//     int choice, element;
//     while (1)
//     {

//         system("cls");
//         printf("Enter the choice.\n1.PUSH\n2.POP\n3.ISFULL\n4.ISEMPTY.\n5.EXIT.\n");
//         scanf("%d", &choice);

//         switch (choice)
//         {
//         case 1:
//             printf("Enter the element to push: ");
//             scanf("%d", &element);
//             push(&s, element);
//             break;
//         case 2:
//             printf("Popped element is : %d\n", pop(&s));
//             break;
//         case 3:
//             isFull(&s) ? printf("STACK FULL\n") : printf("STACK NOT FULL\n");
//             break;
//         case 4:
//             isEmpty(&s) ? printf("STACK EMPTY\n") : printf("STACK NOT EMPTY\n");
//             break;
//         case 5:
//             exit(0);
//         default:
//             printf("Please enter 1,2,3,4 and 5.\n");
//             break;
//         }
//         printf("Press any key to continue...\n");
//         getch();
//     }
//     return 0;
// }

int isFull(stack *s)
{
    return (s->TOS == MAX - 1);
}
int isEmpty(stack *s)
{
    return (s->TOS == -1);
}

void push(stack *s, int element)
{
    if (s->TOS == MAX - 1)
        printf("STACK OVERFLOW...\n");
    else
    {
        s->data[++s->TOS] = element;
        // printf("Pushed element is : %d\n",s->data[s->TOS]);
    }
}

int pop(stack *s)
{
    int element = -1;
    if (s->TOS == -1)
        printf("STACK UNDERFLOW...\n");
    else
    {
        element = s->data[s->TOS--];
    }
    return element;
}