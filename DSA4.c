#include <stdio.h>
#include <string.h>

#define MAX 10

char queue[MAX][50];
int front = -1, rear = -1;

void addDocument()
{
    char doc[50];

    if (rear == MAX - 1)
    {
        printf("Queue is full\n");
        return;
    }

    printf("Enter document name: ");
    scanf("%s", doc);

    if (front == -1)
        front = 0;

    rear++;
    strcpy(queue[rear], doc);
    printf("Document added successfully\n");
}

void printDocument()
{
    if (front == -1 || front > rear)
    {
        printf("No documents to print\n");
        return;
    }

    printf("Printing: %s\n", queue[front]);
    front++;

    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}

void displayDocuments()
{
    int i;

    if (front == -1)
    {
        printf("No pending documents\n");
        return;
    }

    printf("Pending documents:\n");
    for (i = front; i <= rear; i++)
    {
        printf("%s\n", queue[i]);
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n1. Add document\n");
        printf("2. Print document\n");
        printf("3. Display pending documents\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addDocument();
                break;
            case 2:
                printDocument();
                break;
            case 3:
                displayDocuments();
                break;
            case 4:
                printf("Exited\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 4);

    return 0;
}