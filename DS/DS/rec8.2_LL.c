#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void createNode(int value);
void deleteFromBeginning();
void deleteFromEnd();
void deleteFromLocation(int position);
void traverse();

int main() {
    int choice, value, position;


    while (1) {
        printf("\n1. Create");
        printf("\n2. Delete from Beginning");
        printf("\n3. Delete from End");
        printf("\n4. Delete from Particular Location");
        printf("\n5. Traversal");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                createNode(value);
                break;
            case 2:
                deleteFromBeginning();
                break;
            case 3:
                deleteFromEnd();
                break;
            case 4:
                printf("Enter position to delete (1-based index): ");
                scanf("%d", &position);
                deleteFromLocation(position);
                break;
            case 5:
                traverse();
                break;
            case 6:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

void createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    struct Node* last = head;

    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        printf("Node inserted.\n");
        return;
    }

    while (last->next != NULL) {
        last = last->next;
    }

    last->next = newNode;
    printf("Node inserted.\n");
}

void deleteFromBeginning() {
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return;
    }

    struct Node* temp = head;
    head = head->next;
    
    printf("Deleted %d from beginning.\n", temp->data);
    free(temp);
}

void deleteFromEnd() {
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return;
    }

    struct Node* temp = head;
    struct Node* prev = NULL;

    if (temp->next == NULL) {
        head = NULL;
        printf("Deleted %d from end.\n", temp->data);
        free(temp);
        return;
    }

    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    printf("Deleted %d from end.\n", temp->data);
    free(temp);
}

void deleteFromLocation(int position) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;

    if (position == 1) {
        head = temp->next;
        printf("Deleted %d from position %d.\n", temp->data, position);
        free(temp);
        return;
    }

    for (int i = 1; temp != NULL && i < position - 1; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Position %d is out of range.\n", position);
        return;
    }

    struct Node* next = temp->next->next;
    struct Node* toDelete = temp->next;

    printf("Deleted %d from position %d.\n", toDelete->data, position);
    free(toDelete);

    temp->next = next;
}

void traverse() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("Current List: ");
    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}
