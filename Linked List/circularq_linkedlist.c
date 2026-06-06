#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;

// ENQUEUE
void enqueue(int val) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;

    if (front == NULL) {
        front = rear = newnode;
        newnode->next = front;   // circular link
    } else {
        rear->next = newnode;
        rear = newnode;
        rear->next = front;      // maintain circular link
    }

    printf("Inserted: %d\n", val);
}

// DEQUEUE
void dequeue() {
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    // Only one node
    if (front == rear) {
        printf("Deleted: %d\n", front->data);
        free(front);
        front = rear = NULL;
        return;
    }

    struct node *temp = front;
    printf("Deleted: %d\n", temp->data);

    front = front->next;
    rear->next = front;   // maintain circular link
    free(temp);
}

// DISPLAY
void display() {
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    struct node *temp = front;

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != front);

    printf("(back to front)\n");
}

// MAIN
int main() {
    int choice, value;

    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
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