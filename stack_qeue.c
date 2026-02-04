#include <stdio.h>
#include <stdlib.h>

//STACK
/*
# define MAX 100
int a[MAX], top = -1;

void push();
void pop();
void display();

int main() 
{   
    int ch;
    char b;
    do
    {
        printf("\nENTER WHAT FUNCTION YOU WANT TO PERFORM::\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: 
                push();
                break;
            case 2: 
                pop();
                break;
            case 3: 
                display();
                break;
            case 4: 
                printf("Exiting...\n");
                return 0;   
            default: 
                printf("Invalid choice, please try again.\n");
        }

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &b);

    } while (b == 'y' || b == 'Y');

    return 0;       
}

// Function definitions
void push()
{
    int item;
    if (top == MAX - 1)
    {
        printf("Stack overflow\n"); 
    }
    else
    { 
        printf("Enter the data to be pushed: ");
        scanf("%d", &item);
        top++;
        a[top] = item;
        printf("Data pushed: %d\n", item);
    }
}

void pop()
{
    if (top == -1)      
    {
        printf("Stack empty\n");
    }   
    else
    {
        int item = a[top];
        top--;
        printf("Data popped: %d\n", item);
    }
}

void display()
{   
    if (top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {  
        printf("Stack elements are: ");
        for (int i = 0; i <= top; i++)
        {
            printf("%d\t", a[i]);
        }
        printf("\n");
    }   
}
*/

//QUEUE
#define MAX 10   

int queue[MAX];
int front = -1, rear = -1;

//  Function Declarations
void enqueue(int value);
void dequeue();
void display();
// Main Function
int main() {
    int choice, value;
    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enter\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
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
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}


void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue Overflow! Cannot insert %d\n", value);
    } else {
        if (front == -1) front = 0; 
        rear++;
        queue[rear] = value;
        printf("%d inserted into queue.\n", value);
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow! No elements to delete.\n");
    } else {
        printf("%d deleted from queue.\n", queue[front]);
        front++;
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements are: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }       
}