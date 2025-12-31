#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value);
void dequeue();
void display();

int main() {
    int choice, value;


    while (1) {
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Traversal\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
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
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

void enqueue(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    if (newNode == NULL) {
        printf("Queue Overflow\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL && rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    
    printf("Success: %d enqueued.\n", value);
}

void dequeue() {
    struct Node* temp;

    if (front == NULL) {
        printf("Queue Underflow\n");
    } else {
        temp = front;
        printf("Success: %d dequeued.\n", front->data);
        
        front = front->next;
        
        if (front == NULL) {
            rear = NULL;
        }
        
        free(temp);
    }
}

void display() {
    struct Node* temp;
    
    if (front == NULL) {
        printf("Queue is empty.\n");
    } else {
        temp = front;
        printf("Queue elements: ");
        while (temp != NULL) {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}
