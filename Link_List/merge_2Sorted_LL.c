// 

#include<stdio.h>
#include<stdlib.h>

struct node *head = NULL;
//struct node *tail = NULL;
struct node *h1 = NULL;
struct node *h2 = NULL;


struct node{
    int data;
    struct node *next;
};

void printLL(struct node *head){

    struct node *temp;

    temp = head;

    while(temp != NULL){

    printf("%d ->", temp->data);
    temp = temp -> next;

    }
     printf("NULL\n");
}

struct node* mergeTwoLists(struct node* h1, struct node* h2) {

    if(h1 == NULL || h2 == NULL){
        return h1 == NULL ? h2: h1;
    }

    //case1
    if(h1 ->data <= h2 -> data){
        h1 ->next = mergeTwoLists(h1-> next, h2);
        return h1;
    }
    else{//case2
         h2 ->next = mergeTwoLists(h1, h2-> next);
         return h2;
    }
}

struct node* createList(int n)
{
    struct node *head = NULL, *newnode, *temp;
    int i;

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}


int main(){
    int n,m;
    printf("Enter Size of 1st Sorted LIST =  ");
    scanf("%d",&n);
    
    printf("Enter 1st sorted LL: \n");
    h1 = createList(n);

    printf("Enter Size of 2nd Sorted LIST =  ");
    scanf("%d",&m);

    printf("Enter 2nd sorted LL: \n");
    h2 = createList(m);

   head = mergeTwoLists(h1,h2);
   printLL(head);

   return 0;
}