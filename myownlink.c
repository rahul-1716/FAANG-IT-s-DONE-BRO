#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *link;
};
typedef struct node *NODE;

NODE get_node()
{
    NODE temp;
    temp = (NODE)malloc(sizeof(struct node));
    if(temp == NULL)
    {
        printf("\n memory not allocated");
        exit(0);
    }
    return temp;
}

NODE insertfront(NODE first)
{
    NODE temp;
    temp = get_node();

    printf("\n enter the item you want to insert:");
    scanf("%d",&temp->info);

    temp->link=first;

    return temp;
}
NODE deleterear(NODE first)
{
    NODE cur,prev;

    if(first == NULL)
    {
        printf("\n list is empty");
        return NULL;
    }

    if(first->link == NULL)
    {
        free(first);
        printf("\n node deleted succefully");
        return NULL;
    }
    prev=NULL;
    cur=first;

    while(cur->link != NULL)
    {
        prev=cur;
        cur=cur->link;
    }
    cur->link=NULL;
    free(cur);
    printf("\n rear node deleted succefully");
    return first;
}

void display(NODE first)
{
    NODE temp;
    int count=0;

    if(first == NULL){
        printf("\n list is empty");
        return;
    }
    temp = first;
    while(temp != NULL)
    {
        printf("%d ",temp->info);
        count++;
        temp=temp->link;

    }
    printf("\n the total count of node %d:", count);
}
int main()
{
    NODE first=NULL;
    int ch;

    while(1)
    {
        printf("\n 1.insert");
        printf("\n 2.deleterear");
        printf("\n 3.display");
        printf("\n 4.exit");
        printf("\n ENter your choice:");
        scanf("%d",&ch);

        switch(ch){
            case 1: first=insertfront(first);
                    break;
            case 2: first=deleterear(first);
                    break;
            case 3: display(first);
                    break;
            case 4: exit(0);
                    break;
            default:printf("\n invalid choice");
                    break;
        }
    }
}