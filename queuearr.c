#include <stdio.h>

int main() {
    int size;
    printf("Enter the size of the queue: ");
    scanf("%d", &size);
    int queue[size];    
    int front = -1, rear = -1;
    int choice, value;

    printf("/\n QUEUE USING ARRAY \n");

    do {
        printf("\n Choose an option:\n");
        printf("1. Enqueue (Add)\n");
        printf("2. Dequeue (Remove)\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (rear == size - 1) {
                    printf("\n Queue is full!\n");
                } else {
                    printf("Enter value to add: ");
                    scanf("%d", &value);
                    if (front == -1) front = 0;
                    rear++;
                    queue[rear] = value;
                    printf(" %d added to the queue.\n", value);
                }
                break;

            case 2:
                if (front == -1 || front > rear) {
                    printf("\n Queue is empty!\n");
                } else {
                    printf("%d removed from the queue.\n", queue[front]);
                    front++;
                }
                break;

            case 3:
                if (front == -1 || front > rear) {
                    printf("\n Queue is empty!\n");
                } else {
                    printf("\n Queue elements: ");
                    for (int i = front; i <= rear; i++) {
                        printf("%d ", queue[i]);
                    }
                    printf("\n");
                }
                break;

            case 4:
                printf("\n Exiting program. Goodbye!\n");
                break;

            default:
                printf("\n Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}

