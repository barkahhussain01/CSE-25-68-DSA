#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main()
{
    struct node *head=NULL, *newnode, *temp, *last;
    int n, i, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }
    if(head != NULL)
        temp->next = head;

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data to insert: ");
    scanf("%d", &newnode->data);
    printf("Enter position (starting from 1): ");
    scanf("%d", &pos);

    if(head == NULL || pos == 1)
    {
        if(head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            last = head;
            while(last->next != head)
                last = last->next;
            newnode->next = head;
            last->next = newnode;
            head = newnode;
        }
    }
    else
    {
        temp = head;
        for(i=1; i<pos-1 && temp->next!=head; i++)
            temp = temp->next;

        if(i != pos-1)
            printf("Invalid position");
        else
        {
            newnode->next = temp->next;
            temp->next = newnode;
        }
    }

    printf("\nCircular linked list: ");
    if(head != NULL)
    {
        temp = head;
        do {
            printf("%d ", temp->data);
            temp = temp->next;
        } while(temp != head);
    }

    return 0;
}
