#include <stdio.h>
#define MAX 20
#define true 1
#define false 0
typedef struct Stack
{
    int TOS;
    int data[MAX];
} stack;

int isEmpty(stack *s);
void push(stack *s,int);
int pop(stack *s);
int isBalanced(char exp[]);
int main()
{
    char exp[20];
    printf("Enter the expression:");
    gets(exp);
    if (isBalanced(exp))
        printf("The expression is balanced.\n");
    else
        printf("The expression is not balanced.\n");
    return 0;
}

int isEmpty(stack *s)
{
    if (s->TOS == -1)
        return true;
    else
        return false;
}

void push(stack *s, int element)
{
    if (s->TOS == MAX - 1)
        printf("STACK OVERFLOW...\n");
    else
    {
        s->TOS += 1;
        s->data[s->TOS] = element;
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
        element = s->data[s->TOS];
        s->TOS -= 1;
    }
    return element;
}

int isBalanced(char exp[])
{
    stack s;
    s.TOS = -1;
    for (int i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(')
            push(&s, exp[i]);
        else if (exp[i] == ')')
        {
            if (pop(&s) == -1)
                return false;
        }
    }
    if (isEmpty(&s))
        return true;
    else
        return false;
}