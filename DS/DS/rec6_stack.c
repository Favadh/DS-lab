#include<stdio.h>
#include<stdlib.h>


#define MAX_SIZE 5

int stack[MAX_SIZE];
int top = -1;


void push() {
    int data;
    if (top == MAX_SIZE - 1) {
        printf("\nStack Overflow! Cannot add more elements.\n");
    } else {
        printf("Enter element to push: ");
     	scanf("%d", &data);

        top++; 
        stack[top] = data;
        printf("Pushed %d onto the stack.\n", data);
    }
}


void pop() {
    if (top == -1) {
        printf("\nStack Underflow! Stack is empty.\n");
    } else {
        int poppedItem = stack[top];
        top--;
        printf("Popped element: %d\n", poppedItem);
    }
}

void peek() {
    if (top == -1) {
        printf("\nStack is empty. Cannot peek.\n");
    } else {
        printf("\nTop element: %d\n", stack[top]);
    }
}

void display() {
    if (top == -1) {
        printf("\nStack is empty. Nothing to display.\n");
    } else {
        printf("\nStack Elements:\n");
        for (int i = top; i >= 0; i--) {
            printf(" %d \n", stack[i]);
        }
    }
}


int main() {
    int choice;

    do {
        printf("\nStack Operations Menu\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

	scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("\nExiting program. Goodbye!\n");
                exit(0);
            default:
                printf("\n Invalid choice. Please enter a number between 1 and 5.\n");
        }
    } while(choice != 5);
    return 0;
}
