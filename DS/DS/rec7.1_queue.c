#include<stdio.h>
#include<stdlib.h>


#define MAX_SIZE 5


int queue[MAX_SIZE];

int front = -1;

int rear = -1;


void enqueue() {
    int data;


    if (rear == MAX_SIZE - 1) {
        printf("\nQueue Overflow! Cannot add more elements.\n");
    } else {
        printf("Enter element to enqueue: ");
        scanf("%d", &data);
        if (front == -1) {
            front = 0;
        }
            
        rear++;
        queue[rear] = data;
        printf("Enqueued %d.\n", data);
    }
}


void dequeue() {

    if (front == -1 || front > rear) {
        printf("\nQueue Underflow! Queue is empty.\n");
    } else {

        int dequeued_item = queue[front];
        printf("Dequeued element: %d\n", dequeued_item);

        front++;

        if (front > rear) {
            front = -1;
            rear = -1;
            printf("Queue is now fully empty and reset.\n");
        }
    }
}


void peek() {

    if (front == -1 || front > rear) {
        printf("\nQueue is empty. Cannot peek.\n");
    } else {
        printf("\nFront element: %d\n", queue[front]);
    }
}


void display() {
    if (front == -1 || front > rear) {
        printf("\nQueue is empty. Nothing to display.\n");
    } else {
        printf("\nQueue Elements (Front to Rear)\n");
        for (int i = front; i <= rear; i++) {
            printf("%d", queue[i]);
        }
    }
}


int main() {
    int choice;

    do {
        printf("\n\nQueue Operations Menu\n");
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
