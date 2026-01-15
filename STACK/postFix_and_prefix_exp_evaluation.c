 #include<stdio.h>
 #include<math.h>
 #include<string.h>
 #define MAX 20
 typedef struct Stack{
    int TOS;
    int data[MAX];
}stack;

void push(stack *,int);
int pop(stack *);
int evaluatePostfix(stack *,char exp[]);
int evaluatePrefix(stack *,char exp[]);
int main()
{
    stack s;
    s.TOS = -1;
    char exp[20];
    int result;
    printf("Enter the postfix expression: ");
    scanf("%s",exp);
    int result1 = evaluatePostfix(&s,exp);

    printf("Enter the prefix expression: ");
    scanf("%s",exp);
    int result2 = evaluatePrefix(&s,exp);
    printf("The value after evaluation of postfix expression is : %d\n",result1);
    printf("The value after evaluation of prefix expression is : %d\n",result2);
    
    return 0;
 }

 void push(stack *s, int element)
{
    if(s->TOS == MAX-1)
        printf("STACK OVERFLOW...\n");
    else
    {
        s->TOS += 1;
        s->data[s->TOS] = element;
        printf("Pushed element is : %d\n",s->data[s->TOS]);
    }
}

int pop(stack *s)
{
    int element = -1;
    if(s->TOS == -1)
        printf("STACK UNDERFLOW...\n");
    else
    {
        element = s->data[s->TOS];
        s->TOS -= 1;
    }
    return element;
}

int evaluatePrefix(stack *s,char exp[])
{
    for(int i=strlen(exp) - 1; i>=0;i--)
    {
        if(exp[i]>='0' && exp[i]<='9')
        {
            push(s,(exp[i] - '0'));
        }
        else
        {
            int op1 = pop(s);
            int op2 = pop(s);
            switch(exp[i])
            {
                case '+':
                    push(s,op1 + op2);
                    break;
                case '-':
                    push(s,op1 - op2);
                    break;
                case '*':
                    push(s,op1 * op2);
                    break;
                case '/':
                    if(op2 == 0)
                        printf("Division by zero error\n");
                    else
                        push(s,op1 / op2);
                    break;
                case '^':
                    push(s,(int)round(pow(op1,op2)));
                    break;
                default:
                    printf("Invalid operator: %c\n", exp[i]);
                    break;
            }
        }
    }
    return pop(s);
}
int evaluatePostfix(stack *s,char exp[])
{
    for(int i=0; exp[i]!='\0';i++)
    {
        if(exp[i]>='0' && exp[i]<='9')
        {
            push(s,(exp[i] - '0'));
        }
        else
        {
            int op1 = pop(s);
            int op2 = pop(s);
            switch(exp[i])
            {
                case '+':
                    push(s,op2 + op1);
                    break;
                case '-':
                    push(s,op2 - op1);
                    break;
                case '*':
                    push(s,op2 * op1);
                    break;
                case '/':
                    if(op1 == 0)
                        printf("Division by zero error\n");
                    else
                        push(s,op2 / op1);
                    break;
                case '^':
                    push(s,(int)round(pow(op2,op1)));
                    break;
                default:
                    printf("Invalid operator: %c\n", exp[i]);
                    break;
            }
        }
    }
    return pop(s);
}