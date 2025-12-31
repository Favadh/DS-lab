#include<stdio.h>
#include<stdlib.h>

#define MAX_SIZE 5


int cQueue[MAX_SIZE];

int front = -1;
int rear = -1;


void enqueue() {
    int data;

    if ((rear + 1) % MAX_SIZE == front) {
        printf("\nCircular Queue Overflow! Cannot add more elements.\n");
        return;
    }

    printf("Enter element to enqueue: ");
    scanf("%d", &data);

    if (front == -1) {
        front = 0;
    }

    rear = (rear + 1) % MAX_SIZE;
    cQueue[rear] = data;
    printf("Enqueued %d at index %d.\n", data, rear);
}


void dequeue() {

    if (front == -1) {
        printf("\nCircular Queue Underflow! Queue is empty.\n");
        return;
    }

    int dequeued_item = cQueue[front];
    printf("Dequeued element: %d from index %d.\n", dequeued_item, front);

    if (front == rear) {
        front = -1;
        rear = -1;
        printf("Queue is now fully empty and reset.\n");
    } else {
        front = (front + 1) % MAX_SIZE;
    }
}


void peek() {
    if (front == -1) {
        printf("\nQueue is empty. Cannot peek.\n");
    } else {
        printf("\nFront element: %d at index %d.\n", cQueue[front], front);
    }
}


void display() {
    if (front == -1) {
        printf("\nQueue is empty. Nothing to display.\n");
        return;
    }

    printf("\nCircular Queue Elements\n");

    int i = front;
    while (i != rear) {
        printf("%d\n", cQueue[i]);
        i = (i + 1) % MAX_SIZE;
    }
    printf("%d\n", cQueue[rear]);
}


int main() {
    int choice;

    do {
        printf("\nCircular Queue Operations Menu\n");
        printf("1. Enqueue (Insert)\n");
        printf("2. Dequeue (Delete)\n");
        printf("3. Peek (Front Element)\n");
        printf("4. Display Queue\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

	scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("\nExiting program.\n");
                break;
            default:
                printf("\nInvalid choice. Please enter a number between 1 and 5.\n");
        }
    } while (choice != 5);

    return 0;
}
