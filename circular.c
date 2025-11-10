#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue();
void dequeue();
void search();
void display();

int main() {
    int choice;

    printf("\n=== Circular Queue Using Array ===\n");

    while (1) {
        printf("\nMenu:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Search\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: search(); break;
            case 4: display(); break;
            case 5: printf("\nThank you! Program ended.\n"); exit(0);
            default: printf("\nInvalid choice! Please try again.\n");
        }
    }
}

void enqueue() {
    int value;
    if ((front == 0 && rear == SIZE - 1) || (rear + 1) % SIZE == front) {
        printf("\nQueue is full!\n");
        return;
    }
    printf("Enter value to insert: ");
    scanf("%d", &value);
    if (front == -1)
        front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    printf("%d added to the queue.\n", value);
}

void dequeue() {
    if (front == -1) {
        printf("\nQueue is empty!\n");
        return;
    }
    printf("%d removed from the queue.\n", queue[front]);
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % SIZE;
}

void search() {
    if (front == -1) {
        printf("\nQueue is empty!\n");
        return;
    }
    int value, i, found = 0;
    printf("Enter value to search: ");
    scanf("%d", &value);
    i = front;
    while (1) {
        if (queue[i] == value) {
            printf("%d found in the queue.\n", value);
            found = 1;
            break;
        }
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    if (!found)
        printf("%d not found in the queue.\n", value);
}

void display() {
    int i;
    if (front == -1) {
        printf("\nQueue is empty!\n");
        return;
    }
    printf("\nQueue elements are: ");
    i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

