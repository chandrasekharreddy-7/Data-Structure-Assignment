#include <stdio.h>

#define MAX 5

int cq[MAX];
int front = -1, rear = -1;

void enqueue(int value)
{
    if ((front == 0 && rear == MAX - 1) || (front == rear + 1))
    {
        printf("circular queue is full\n");
        return;
    }

    if (front == -1)
    {
        front = rear = 0;
    }
    else if (rear == MAX - 1)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }

    cq[rear] = value;
    printf("inserted %d\n", value);
}

void dequeue()
{
    if (front == -1)
    {
        printf("circular queue is empty\n");
        return;
    }

    printf("deleted %d\n", cq[front]);

    if (front == rear)
    {
        front = rear = -1;
    }
    else if (front == MAX - 1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void peek()
{
    if (front == -1)
    {
        printf("circular queue is empty\n");
        return;
    }

    printf("front element is %d\n", cq[front]);
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("circular queue is empty\n");
        return;
    }

    printf("elements are: ");

    if (front <= rear)
    {
        for (i = front; i <= rear; i++)
        {
            printf("%d ", cq[i]);
        }
    }
    else
    {
        for (i = front; i < MAX; i++)
        {
            printf("%d ", cq[i]);
        }
        for (i = 0; i <= rear; i++)
        {
            printf("%d ", cq[i]);
        }
    }

    printf("\n");
}

int main()
{
    int choice, value;

    do
    {
        printf("\n1. enqueue\n");
        printf("2. dequeue\n");
        printf("3. peek\n");
        printf("4. display\n");
        printf("5. exit\n");
        printf("enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("exited\n");
                break;
            default:
                printf("invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}