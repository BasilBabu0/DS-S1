#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;  


void push();
void pop();
void peek();
void display();

int main() {
    int choice;

    printf("\n Stack Using Linked List \n");

    while (1) {
        printf("\nMenu:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: printf("\nThank you! Program ended.\n"); exit(0);
            default: printf("\nInvalid choice! Please try again.\n");
        }
    }
}


void push() {
    int value;
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("\nMemory allocation failed!\n");
        return;
    }

    printf("Enter value to push: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = top;  
    top = newNode;       
    printf("%d pushed onto the stack.\n", value);
}


void pop() {
    struct Node *temp;

    if (top == NULL) {
        printf("\nStack Underflow! Stack is empty.\n");
        return;
    }

    temp = top;
    printf("%d popped from the stack.\n", top->data);
    top = top->next;
    free(temp);
}


void peek() {
    if (top == NULL)
        printf("\nStack is empty!\n");
    else
        printf("Top element is: %d\n", top->data);
}


void display() {
    struct Node *temp = top;

    if (top == NULL) {
        printf("\nStack is empty!\n");
        return;
    }

    printf("\nStack elements (Top to Bottom):\n");
    while (temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

