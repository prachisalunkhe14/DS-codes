// #include <stdio.h>
// #define SIZE 5

// typedef struct {
//     int data[SIZE];
//     int front, rear;
// } QUEUE;

// void Enqueue(QUEUE *q, int item) {

//     int pos;

//     if (q->rear == SIZE - 1)
//         printf("Queue is full\n");

//     else {

//         pos = q->rear;
//         q->rear = q->rear + 1;
//         while (pos >= 0 && q->data[pos] >= item) {
//             q->data[pos + 1] = q->data[pos];
//             pos = pos - 1;
//         }

//         q->data[pos + 1] = item;
//         if (q->front == -1)
//             q->front = q->front + 1;
//     }
// }

// void Dequeue(QUEUE *q) {
//     if (q->front == -1) {
//         printf("Queue is empty\n");
//         return;
//     }
//     printf("Dequeued: %d\n", q->data[q->front]);
//     if (q->front == q->rear)
//         q->front = q->rear = -1;
//     else
//         q->front++;
// }

// void Display(QUEUE *q) {
//     if (q->front == -1) {
//         printf("Queue is empty\n");
//         return;
//     }
//     for (int i = q->front; i <= q->rear; i++)
//         printf("%d ", q->data[i]);
//     printf("\n");
// }

// int main() {
//     QUEUE q;
//     q.front = q.rear = -1;      // must initialise

//     int choice, x;
//     while (1) {
//         printf("\n1. Enqueue  2. Dequeue  3. Display  4. Exit\nChoice: ");
//         scanf("%d", &choice);
//         switch (choice) {
//             case 1: printf("Enter element: "); scanf("%d", &x); Enqueue(&q, x); break;
//             case 2: Dequeue(&q); break;
//             case 3: Display(&q); break;
//             case 4: return 0;
//             default: printf("Invalid choice\n");
//         }
//     }
// }


#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;

void enqueue(int x) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Error in Memory Allocation.\n");
        return;
    }
    newNode->data = x;

    // insert at the front if the list is empty or x is smaller/equal to the first node
    if (front == NULL || front->data >= x) {
        newNode->next = front;
        front = newNode;
    }
    else {
        struct Node *temp = front;
        // stop just before the first node whose data is >= x
        while (temp->next != NULL && temp->next->data < x)
            temp = temp->next;
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

void dequeue() {

    if (front == NULL) {
        printf("Empty\n");
        return;
    }
    
    struct Node *temp = front;
    printf("Dequeued: %d\n", temp->data);
    front = front->next;
    free(temp);
}

void display() {
    if (front == NULL) {
        printf("Empty\n");
        return;
    }
    struct Node *temp = front;
    printf("Queue: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, x;
    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                enqueue(x);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}