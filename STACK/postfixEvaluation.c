#include<stdio.h>
#include<math.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#define MAX 20

typedef struct Stack
{
    int TOS;
    float data[MAX];
} stack;
void push(stack*,float);
float pop(stack*);
int main()
{
    char postFix[20];
    float result;
    stack s = {-1};
    printf("Enter the postfix expression to be evaluated: ");
    gets(postFix);
    char* token = strtok(postFix," ");
    while(token!=NULL)
    {
        printf("The scanned digits are: %s\n",token);
         if(isdigit(token[0]) || (token[0] == '-' && isdigit(token[1])))
         {
            push(&s, atof(token));
        }
        else
        {
            float op1 = pop(&s);
            float op2 = pop(&s);
            switch (token[0])
            {
                case '+':
                    push(&s, op2 + op1);
                    break;
                case '-':
                    push(&s, op2 - op1);
                    break;
                case '*':
                    push(&s, op2 * op1);
                    break;
                case '/':
                    (op1 != 0)?push(&s, op2 / op1):printf("Division by zero error.\n");
                    break;
                case '^':
                    push(&s, pow(op2, op1));
                    break;
                default:
                    printf("Invalid operator: %c\n", token[0]);
            }
        }
        token = strtok(NULL, " ");
    }
    result = pop(&s);
    printf("Evaluated result is : %f",result);
    return 0;    
}
void push(stack *s, float element)
{
    if (s->TOS == MAX - 1)
        printf("STACK OVERFLOW...\n");
    else
    {
        s->data[++s->TOS] = element;
        // printf("Pushed element is : %d\n",s->data[s->TOS]);
    }
}

float pop(stack *s)
{
    float element = -1;
    if (s->TOS == -1)
        printf("STACK UNDERFLOW...\n");
    else
    {
        element = s->data[s->TOS--];
    }
    return element;
}