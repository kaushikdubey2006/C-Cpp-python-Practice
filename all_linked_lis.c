#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// Insert at beginning
void insertAtBeg(int value) {
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = value;
    ptr->next = head;
    head = ptr;
}

// Insert at end
void insertAtEnd(int value) {
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = value;
    ptr->next = NULL;

    if(head == NULL) {
        head = ptr;
        return;
    }

    struct Node *temp = head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = ptr;
}

// Delete from beginning
void deleteBeg() {
    if(head == NULL) {
        printf("List is Empty!\n");
        return;
    }

    struct Node *temp = head;
    head = head->next;
    free(temp);
    printf("Node deleted from beginning.\n");
}

// Delete from end
void deleteEnd() {
    if(head == NULL) {
        printf("List is Empty!\n");
        return;
    }

    struct Node *temp = head;

    // only one node
    if(temp->next == NULL) {
        head = NULL;
        free(temp);
        printf("Node deleted from end.\n");
        return;
    }

    // find 2nd last node
    while(temp->next->next != NULL) {
        temp = temp->next;
    }

    struct Node *last = temp->next;
    temp->next = NULL;
    free(last);
    printf("Node deleted from end.\n");
}

// Traversing the list
void traverse() {
    struct Node *temp = head;

    if(temp == NULL) {
        printf("List is Empty!\n");
        return;
    }

    printf("Linked List: ");
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Count nodes
int countNodes() {
    int count = 0;
    struct Node *temp = head;

    while(temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

int main() {
    int choice, value;

    while(1) {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Delete from Beginning\n");
        printf("4. Delete from End\n");
        printf("5. Traverse\n");
        printf("6. Count Nodes\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtBeg(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;

            case 3:
                deleteBeg();
                break;

            case 4:
                deleteEnd();
                break;

            case 5:
                traverse();
                break;

            case 6:
                printf("Total Nodes = %d\n", countNodes());
                break;

            case 7:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
