#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

int main()
{
    struct node *head=NULL, *newnode, *temp;
    int n, i, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->prev = NULL;
        newnode->next = NULL;
        if(head == NULL)
            head = newnode;
        else
        {
            temp->next = newnode;
            newnode->prev = temp;
        }
        temp = newnode;
    }

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data to insert: ");
    scanf("%d", &newnode->data);
    printf("Enter position (starting from 1): ");
    scanf("%d", &pos);

    newnode->prev = NULL;
    newnode->next = NULL;

    if(pos == 1)
    {
        newnode->next = head;
        if(head != NULL)
            head->prev = newnode;
        head = newnode;
    }
    else
    {
        temp = head;
        for(i=1; i<pos-1 && temp!=NULL; i++)
            temp = temp->next;

        if(temp == NULL)
            printf("Invalid position");
        else
        {
            newnode->next = temp->next;
            newnode->prev = temp;
            if(temp->next != NULL)
                temp->next->prev = newnode;
            temp->next = newnode;
        }
    }

    printf("\nDoubly linked list: ");
    temp = head;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}
