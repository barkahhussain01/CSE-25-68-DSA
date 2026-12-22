#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main()
{
    struct node *head=NULL, *newnode, *temp, *last, *del;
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

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(head == NULL)
        printf("List is empty");
    else if(pos == 1)
    {
        if(head->next == head)
        {
            free(head);
            head = NULL;
        }
        else
        {
            last = head;
            while(last->next != head)
                last = last->next;
            del = head;
            head = head->next;
            last->next = head;
            free(del);
        }
    }
    else
    {
        temp = head;
        for(i=1; i<pos-1 && temp->next!=head; i++)
            temp = temp->next;

        if(temp->next == head)
            printf("Invalid position");
        else
        {
            del = temp->next;
            temp->next = del->next;
            free(del);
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
