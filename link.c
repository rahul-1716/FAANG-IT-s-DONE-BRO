#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

typedef struct node *NODE;

// Create a new node
NODE get_node()
{
    NODE temp;
    temp = (NODE)malloc(sizeof(struct node));

    if(temp == NULL)
    {
        printf("Memory not allocated");
        exit(0);
    }
    return temp;
}

// Insert at front
NODE insertfront(NODE first)
{
    NODE temp;

    temp = get_node();

    printf("\nEnter the value:");
    scanf("%d", &temp->info);

    temp->link = first;

    return temp;
}

// Insert at rear
NODE insertrear(NODE first)
{
    NODE temp, cur;

    temp = get_node();

    printf("\nEnter the value:");
    scanf("%d", &temp->info);

    temp->link = NULL;

    if(first == NULL)
        return temp;

    cur = first;

    while(cur->link != NULL)
    {
        cur = cur->link;
    }

    cur->link = temp;

    return first;
}

// Delete at front
NODE deletefront(NODE first)
{
    NODE temp;

    if(first == NULL)
    {
        printf("\nLinked list is empty");
        return NULL;
    }

    temp = first;
    first = first->link;

    printf("\nDeleted node = %d", temp->info);

    free(temp);

    return first;
}

// Delete at rear
NODE deleterear(NODE first)
{
    NODE cur, prev;

    if(first == NULL)
    {
        printf("\nLinked list is empty");
        return NULL;
    }

    if(first->link == NULL)
    {
        free(first);
        printf("Node deleted successfully");
        return NULL;
    }

    prev = NULL;
    cur = first;

    while(cur->link != NULL)
    {
        prev = cur;
        cur = cur->link;
    }

    prev->link = NULL;
    free(cur);

    printf("Node deleted successfully");

    return first;
}

// Delete a specific value
NODE deletevalue(NODE first)
{
    int key;
    NODE cur, prev, temp;

    if(first == NULL)
    {
        printf("List is empty");
        return NULL;
    }

    printf("Enter node value to delete: ");
    scanf("%d", &key);

    if(first->info == key)
    {
        temp = first;
        first = first->link;
        free(temp);
        return first;
    }

    cur = first;
    prev = NULL;

    while(cur != NULL)
    {
        if(cur->info == key)
        {
            prev->link = cur->link;
            free(cur);
            printf("Node deleted successfully");
            return first;
        }

        prev = cur;
        cur = cur->link;
    }

    printf("Node not found");
    return first;
}

// Display and count nodes
void display(NODE first)
{
    NODE temp;
    int count = 0;

    if(first == NULL)
    {
        printf("\nLinked list is empty");
        return;
    }

    temp = first;

    while(temp != NULL)
    {
        printf("%d ", temp->info);
        count++;
        temp = temp->link;
    }

    printf("\nTotal nodes = %d", count);
}

// Main function
int main()
{
    NODE first = NULL;
    int choice, n, i;

    while(1)
    {
        printf("\n\n1. Create SLL");
        printf("\n2. Display and Count");
        printf("\n3. Insert at Rear");
        printf("\n4. Delete at Rear");
        printf("\n5. Insert at Front");
        printf("\n6. Delete at Front");
        printf("\n7. Delete a Specific Value");
        printf("\n8. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nEnter number of nodes: ");
                scanf("%d", &n);

                for(i = 1; i <= n; i++)
                {
                    first = insertfront(first);
                }
                break;

            case 2:
                display(first);
                break;

            case 3:
                first = insertrear(first);
                break;

            case 4:
                first = deleterear(first);
                break;

            case 5:
                first = insertfront(first);
                break;

            case 6:
                first = deletefront(first);
                break;

            case 7:
                first = deletevalue(first);
                break;

            case 8:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }

    return 0;
}