#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* head = NULL;

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed! Exiting...\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}


void insertAtFront() {
    int data;
    printf("Enter element to insert at front: ");
    scanf("%d", &data);

    struct Node* newNode = createNode(data);
    
    newNode->next = head;
    
    head = newNode;
    printf("Inserted %d at the front of the list.\n", data);
}


void insertAtEnd() {
    int data;
    printf("Enter element to insert at end: ");
    scanf("%d", &data);

    struct Node* newNode = createNode(data);

    if (head == NULL) {
        head = newNode;
        printf("Inserted %d (first element).\n", data);
        return;
    }

    struct Node* current = head;
    while (current->next != NULL) {
        current = current->next;
    }


    current->next = newNode;
    printf("Inserted %d at the end of the list.\n", data);
}


void insertAfterNode() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    int target, data;
    printf("Enter the data of the node after which to insert: ");
    scanf("%d", &target);

    struct Node* current = head;
    while (current != NULL && current->data != target) {
        current = current->next;
    }

    if (current == NULL) {
        printf("Node with data %d not found in the list.\n", target);
        return;
    }
    
    printf("Enter element to insert: ");
    scanf("%d", &data);

    struct Node* newNode = createNode(data);
    newNode->next = current->next;
    current->next = newNode;

    printf("Inserted %d after node with data %d.\n", data, target);
}


void traversal() {
    if (head == NULL) {
        printf("The list is currently empty.\n");
        return;
    }

    printf("\nLinked\n");
    struct Node* current = head;
    while (current != NULL) {
        printf("%d\t", current->data);
        current = current->next;
    }
}


void searchList() {
    if (head == NULL) {
        printf("List is empty. Nothing to search.\n");
        return;
    }

    int target;
    printf("Enter the element to search: ");
    scanf("%d", &target);

    struct Node* current = head;
    int position = 1;
    
    while (current != NULL) {
        if (current->data == target) {
            printf("Element %d found at position %d.\n", target, position);
            return;
        }
        current = current->next;
        position++;
    }

    printf("Element %d not found in the list.\n", target);
}


int main() {
    int choice;

    do {
        printf("\nSingly Linked List Operations Menu\n");
        printf("1. Insert at Front\n");
        printf("2. Insert at End\n");
        printf("3. Insert After a Particular Node\n");
        printf("4. Search for an Element\n");
        printf("5. Display List\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n');
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                insertAtFront();
                break;
            case 2:
                insertAtEnd();
                break;
            case 3:
                insertAfterNode();
                break;
            case 4:
                searchList();
                break;
            case 5:
                traversal();
                break;
            case 6:
                printf("\nExiting program!\n");
                break;
            default:
                printf("\nInvalid choice. Please enter a number between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
