#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

int main()
{
    struct node *head=NULL, *newnode, *temp;
    int n, i;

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

    printf("Forward traversal: ");
    temp = head;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\nBackward traversal: ");
    if(head != NULL)
    {
        temp = head;
        while(temp->next != NULL)
            temp = temp->next;
        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->prev;
        }
    }

    return 0;
}
