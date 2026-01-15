// Expression should be well parenthesized
#include <stdio.h>
#include <ctype.h>
#define MAX 20
typedef struct Stack
{
    int TOS;
    float data[MAX];
} Stack;

void push(Stack *, int);
int pop(Stack *);
void infix_to_postfix(char[]);
int precedence(char ch);


int main()
{
    char infix[20];

    printf("Enter an infix(Expression should be well parenthesized): ");
    scanf("%s", infix);

    infix_to_postfix(infix);
    return 0;

}

int precedence(char exp)
{
    if(exp == '^') return 5;
    else if(exp == '*' || exp == '/') return 4;
    else if(exp == '+' || exp == '-') return 3;
    else return 0;
}

void infix_to_postfix(char infix[])
{
    Stack stack = {-1};
    char output[20];
    int j = 0;
    for(int i = 0; infix[i]!='\0'; i++)
    {
        if(infix[i] == '(')
        {
            push(&stack,infix[i]);
        }
        else if(isalnum(infix[i]))
        {
            output[j++] = infix[i]; 
        }
        else if(precedence(infix[i]) > precedence(stack.TOS) )
        {
            push(&stack,infix[i]);
        }
        else if(precedence(infix[i]) <= precedence(stack.TOS))
        {
            while(!(precedence(infix[i]) > precedence(stack.TOS)))
                 output[j++] =pop(&stack);
            push(&stack,infix[i]);
            
        }
        else if(infix[i] == ')')
        {
            while(stack.data[stack.TOS] != '(' )
                output[j++] = pop(&stack);
            pop(&stack);
        }
    

    }
    while(stack.TOS != -1)
    {
        output[j++] = pop(&stack);
    }
    output[j] = '\0';
    printf("%s",output);
    printf("\n");

}

void push(Stack *s, int element)
{
    if (s->TOS == MAX - 1)
        printf("STACK OVERFLOW...\n");
    else
    {
        s->data[++s->TOS] = element;
        // printf("Pushed element is : %d\n",s->data[s->TOS]);
    }
}

int pop(Stack *s)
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