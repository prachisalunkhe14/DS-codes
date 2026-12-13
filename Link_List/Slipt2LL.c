#include<stdio.h>
#include<stdlib.h>
  struct node *head = NULL;
    struct node *temp = NULL;
    struct node *newNode, *head1, *head2;
    int n, i, data, count;

struct node
{
    int data;
    struct node *next;
};

struct node * splitLL( struct node * head)
{
 // Finding middle position
 count = (n + 1) / 2;

    temp = head;

    for(i = 1; i < count; i++)
    {
        temp = temp->next;
    }

    // Dividing linked list
    head1 = head;
    head2 = temp->next;
    temp->next = NULL;

    // Display first linked list
    printf("\nFirst Linked List:\n");

    temp = head1;
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    // Display second linked list
    printf("\nSecond Linked List:\n");

    temp = head2;
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


int main()
{
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    // Creating linked list
    for(i = 0; i < n; i++)
    {
        printf("Enter data: ");
        scanf("%d", &data);

        newNode = (struct node*)malloc(sizeof(struct node));

        newNode->data = data;
        newNode->next = NULL;

        if(head == NULL)
        {
            head = newNode;
            temp = newNode;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }

    // Display original linked list
    printf("\nOriginal Linked List:\n");

    temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");

   splitLL(head);

    return 0;
}
