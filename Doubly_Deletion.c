#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

int main()
{
    struct node *head=NULL, *newnode, *temp, *del;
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

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(head == NULL)
        printf("List is empty");
    else if(pos == 1)
    {
        del = head;
        head = head->next;
        if(head != NULL)
            head->prev = NULL;
        free(del);
    }
    else
    {
        temp = head;
        for(i=1; i<pos && temp!=NULL; i++)
            temp = temp->next;

        if(temp == NULL)
            printf("Invalid position");
        else
        {
            if(temp->prev != NULL)
                temp->prev->next = temp->next;
            if(temp->next != NULL)
                temp->next->prev = temp->prev;
            free(temp);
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
