#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int ismatching(char open, char close)
{
    if (open == '(' && close == ')')
    {
        return 1;
    }
    if (open == '{' && close == '}')
    {
        return 1;
    }
    if (open == '[' && close == ']')
    {
        return 1;
    }
    return 0;
}

int main()
{
    char exp[MAX];
    int i, balanced = 1;
    printf("enter expression: ");
    scanf("%s", exp);
    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
        {
            push(exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if (top == -1)
            {
                balanced = 0;
                break;
            }
            char ch = pop();
            if (!ismatching(ch, exp[i]))
            {
                balanced = 0;
                break;
            }
        }
    }
    if (top != -1)
    {
        balanced = 0;
    }
    if (balanced)
    {
        printf("balanced expression\n");
    }
    else
    {
        printf("unbalanced expression\n");
    }
    return 0;
}