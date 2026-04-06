#include <stdio.h>
#include <string.h>
#define max 50
char stack[max];
int top = -1;
void push(char ch)
{
    if(top == max - 1)
    {
        printf("stack is full\n");
        return;
    }
    top++;
    stack[top] = ch;
}

char pop()
{
    if(top == -1)
    {
        printf("stack is empty!\n");
        return '\0';
    }
    char ch = stack[top];
    top--;
    return ch;
}

int main()
{
    char string[100];
    printf("enter the string to reverse :");
    scanf("%s", string);
    char rev_string[100];
    for(int i = 0; i < strlen(string);i++)
    {
        push(string[i]);
    }
    for(int i = 0;i < strlen(string);i++)
    {
        rev_string[i] = pop();
    }
    rev_string[strlen(string)] = '\0';
    printf("reversed string : %s\n",rev_string);
    return 0;
}