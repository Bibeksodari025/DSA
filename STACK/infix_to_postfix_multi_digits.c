#include <stdio.h>
#include <string.h>
#define MAX 20
#define true 1
#define false 0
#define NOT_AN_OPERATOR 0

typedef struct Stack
{
    int TOS;
    char data[MAX];
} stack;

int isEmpty(stack *s);
void push(stack *s, char);
char pop(stack *s);
void infix_to_postfix(char[], char[]);
int precedence(char);
int main()
{
    char infixExp[20], postfixExp[20];
    printf("Enter any infix expression: ");
    gets(infixExp);
    infix_to_postfix(infixExp, postfixExp);
    printf("The postfix expression of %s is: %s", infixExp, postfixExp);
    return 0;
    
}

int precedence(char exp)
{
    if(exp == '^') return 5;
    else if(exp == '*' || exp == '/') return 4;
    else if(exp == '+' || exp == '-') return 3;
    else return NOT_AN_OPERATOR;
}

void infix_to_postfix(char infixExp[], char postfixExp[])
{
    stack operator;
    operator.TOS = -1;
    char *token = strtok(infixExp," ");
   while(token != NULL)
    {
        if (token[0] = '(')
        {
            push(&operator, token[0]);
        }
        else if ((token[0] >= 'a' && token[0] <= 'z') || (token[0] >= 'A' && token[0] <= 'Z') || (token[0] >= '0' && token[0] <= '9'))
        {
            const char *conct = {pop(&operator),'\0'};
            strcat(postfixExp,conct);
             strcat(postfixExp," ");
        }
        else
        {
            if(precedence(token[0]) == NOT_AN_OPERATOR) 
                printf('Invalid expression.');
            else
            {
                if(precedence(token[0]) > precedence(operator.data[operator.TOS]))
                    push(&operator,token[0]);
                else if(precedence(token[0]) < precedence(operator.data[operator.TOS]))
                {
                    while(precedence(token[0]) <= precedence(operator.data[operator.TOS]) ||  operator.data[operator.TOS]!= '(')
                    {
                       const char *conct = {pop(&operator),'\0'};
                        strcat(postfixExp,conct);
                        strcat(postfixExp," ");                       
                    }
                }
                else if(token[0]=')')
                {
                    while(operator.data[operator.TOS] != '(')
                    {
                        const char *conct = {pop(&operator),'\0'};
                        strcat(postfixExp,conct);
                        strcat(postfixExp," ");
                    }
                    pop(&operator); // Pop the '(' from the stack
                }
            }
        }
           token = strtok(NULL," ");
        
    }
    while(!isEmpty(&operator))
    {
        strcat(postfixExp,pop(&operator));
        strcat(postfixExp," ");
    }
}

int isEmpty(stack *s)
{
    if (s->TOS == -1)
        return true;
    else
        return false;
}

void push(stack *s, char element)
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

char pop(stack *s)
{
    char element = '\0';
    if (s->TOS == -1)
        printf("STACK UNDERFLOW...\n");
    else
    {
        element = s->data[s->TOS];
        s->TOS -= 1;
    }
    return element;
}
