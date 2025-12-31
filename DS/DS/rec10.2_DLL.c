#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;

void createList(int n);
void insertAtFirst(int value);
void insertAtLast(int value);
void deleteFirst();
void deleteLast();
void traverse();

int main() {
    int choice, n, value;

    while (1) {
        printf("\n1. Creation\n");
        printf("2. Insert at First\n");
        printf("3. Insert at Last\n");
        printf("4. Delete First\n");
        printf("5. Delete Last\n");
        printf("6. Traversal\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes to create: ");
                scanf("%d", &n);
                createList(n);
                break;
            case 2:
                printf("Enter value to insert at first: ");
                scanf("%d", &value);
                insertAtFirst(value);
                break;
            case 3:
                printf("Enter value to insert at last: ");
                scanf("%d", &value);
                insertAtLast(value);
                break;
            case 4:
                deleteFirst();
                break;
            case 5:
                deleteLast();
                break;
            case 6:
                traverse();
                break;
            case 7:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}

void createList(int n) {
    struct Node *newNode, *temp;
    int data, i;

    if (head != NULL) {
        printf("List already created.\n");
        return;
    }

    for(i = 1; i <= n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);

        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL) {
            newNode->prev = NULL;
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            newNode->prev = temp;
            temp = newNode;
        }
    }
    printf("List created successfully.\n");
}

void insertAtFirst(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;
    printf("Node inserted at first.\n");
}

void insertAtLast(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    struct Node* temp = head;

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
    } else {
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }
    printf("Node inserted at last.\n");
}

void deleteFirst() {
    struct Node* temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
    } else {
        head = head->next;
        if (head != NULL) {
            head->prev = NULL;
        }
        free(temp);
        printf("First node deleted.\n");
    }
}

void deleteLast() {
    struct Node* temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted.\n");
    } else {
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->prev->next = NULL;
        free(temp);
        printf("Last node deleted.\n");
    }
}

void traverse() {
    struct Node* temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
    } else {
        printf("List elements: ");
        while (temp != NULL) {
            printf("%d \t", temp->data);
            temp = temp->next;
        }
    }
}
