#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;

void createList(int n);
void countNodes();
void search();
void traverse();

int main() {
    int choice, n;

    while (1) {
        printf("\n1. Creation\n");
        printf("2. Count number of nodes\n");
        printf("3. Searching\n");
        printf("4. Traversal\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes to create: ");
                scanf("%d", &n);
                createList(n);
                break;
            case 2:
                countNodes();
                break;
            case 3:
                search();
                break;
            case 4:
                traverse();
                break;
            case 5:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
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
        
        if(newNode == NULL) {
            printf("Memory allocation failed.\n");
            return;
        }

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

void countNodes() {
    struct Node* temp = head;
    int count = 0;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    printf("Total number of nodes: %d\n", count);
}

void search() {
    struct Node* temp = head;
    int key, pos = 1, found = 0;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    while (temp != NULL) {
        if (temp->data == key) {
            found = 1;
            break;
        }
        pos++;
        temp = temp->next;
    }

    if (found) {
        printf("Element %d found at position %d.\n", key, pos);
    } else {
        printf("Element %d not found in the list.\n", key);
    }
}

void traverse() {
    struct Node* temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("List elements: ");
    while (temp != NULL) {
        printf("%d \t", temp->data);
        temp = temp->next;
    }
}
