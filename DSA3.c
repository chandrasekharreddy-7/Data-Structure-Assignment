#include <stdio.h>
#define max 50

int stack[max];
int top = -1;

void push(int num)
{
    if(top == max - 1)
    {
        printf("stack is full\n");
        return;
    }
    stack[++top] = num;
}

int pop()
{
    if(top == -1)
    {
        return -1;
    }
    return stack[top--];
}

int peek()
{
    if(top == -1)
    {
        return -1;
    }
    return stack[top];
}

int main()
{
    int arr[50], nge[50], size;
    printf("enter size of array : ");
    scanf("%d", &size);
    for(int i = 0; i < size; i++)
    {
        printf("enter element %d : ", i + 1);
        scanf("%d", &arr[i]);
    }
    for(int i = size - 1; i >= 0; i--)
    {
        while(top != -1 && peek() <= arr[i])
        {
            pop();
        }

        if(top == -1)
        {
            nge[i] = -1;
        }
        else
        {
            nge[i] = peek();
        }

        push(arr[i]);
    }
    printf("\nnext greater elements are:\n");
    for(int i = 0; i < size; i++)
    {
        printf("%d -> %d\n", arr[i], nge[i]);
    }
    return 0;
}