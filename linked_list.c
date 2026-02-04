#include <stdio.h>
#include <stdlib.h>
//insert a node at beg of link list
/*struct node {
    int data;
    struct node* next;
};

struct node *head = NULL;

void insert_beg() {
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Insufficient memory\n");
        return;
    }

    printf("Enter the data: ");
    scanf("%d", &ptr->data);

    ptr->next = head;
    head = ptr;
}

void display() {
    struct node* t = head;
    printf("\nLinked List: ");
    while (t != NULL) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

int main() {
    insert_beg();
    insert_beg();
    insert_beg();

    display();

    return 0;
}
*/
#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to insert a node in BST
struct Node* insertBST(struct Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insertBST(root->left, value);
    } else if (value > root->data) {
        root->right = insertBST(root->right, value);
    }

    return root;
}

// Inorder traversal
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Main function
int main() {
    struct Node* root = NULL;
    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(int i=0; i<n; i++) {
        printf("Enter node %d: ", i+1);
        scanf("%d", &value);
        root = insertBST(root, value);
    }

    printf("\nInorder traversal of BST: ");
    inorder(root);
    printf("\n");

    return 0;
}
