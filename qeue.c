#include <stdio.h>
#define MAX 5

int q[MAX], front = 0, rear = -1;

void insert()
{
    int item;

    if (rear == MAX - 1)
    {
        printf("Queue is overflow\n");
        return;
    }

    printf("Enter the item to be inserted in queue: ");
    if (scanf("%d", &item) != 1)
    {
        printf("Invalid input. Please enter an integer.\n");
        while (getchar() != '\n');
        return;
    }

    rear = rear + 1;
    q[rear] = item;

    printf("The item inserted in the queue is: %d\n", item);
}

void delete_item()
{
    if (front > rear)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("The element deleted from the queue is: %d\n", q[front]);
    front = front + 1;

    if (front > rear)
    {
        front = 0;
        rear = -1;
    }
}

void display()
{
    int i;

    if (front > rear)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("The elements in the queue are:\n");
    for (i = front; i <= rear; i++)
    {
        printf("%d\n", q[i]);
    }
}

int main()
{
    int ch = 0;

    do
    {
        printf("\n***** QUEUE *****\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        if (scanf("%d", &ch) != 1)
        {
            printf("Invalid choice. Please enter a number (1-4).\n");
            while (getchar() != '\n');
            ch = 0;
            continue;
        }

        switch (ch)
        {
            case 1:
                insert();
                break;

            case 2:
                delete_item();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Wrong choice\n");
        }

    } while (ch != 4);

    return 0;
}