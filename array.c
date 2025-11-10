#include <stdio.h>

int main() {
    int arr[100];     
    int n = 0;       
    int choice, pos, val, i;

    while (1) {
        printf("\n=== ARRAY MENU ===\n");
        printf("1. Create Array\n");
        printf("2. Insert Element\n");
        printf("3. Delete Element\n");
        printf("4. View Array\n");
        printf("5. Exit\n");
        printf("==================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter number of elements: ");
            scanf("%d", &n);

            if (n > 100 || n < 1) {
                printf("Invalid size! Try again.\n");
                n = 0;
                break;
            }

            printf("Enter %d elements:\n", n);
            for (i = 0; i < n; i++) {
                scanf("%d", &arr[i]);
            }
            printf("Array created successfully!\n");
            break;

        case 2:
            if (n == 0) {
                printf("Array is empty! Create it first.\n");
                break;
            }
            if (n == 100) {
                printf("Array is full! Cannot insert.\n");
                break;
            }

            printf("Enter position to insert (1 to %d): ", n + 1);
            scanf("%d", &pos);
            printf("Enter value to insert: ");
            scanf("%d", &val);

            if (pos < 1 || pos > n + 1) {
                printf("Invalid position!\n");
            } else {
              
                for (i = n; i >= pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos - 1] = val;
                n++;
                printf("Element inserted successfully!\n");
            }
            break;

        case 3:
            if (n == 0) {
                printf("Array is empty! Nothing to delete.\n");
                break;
            }

            printf("Enter position to delete (1 to %d): ", n);
            scanf("%d", &pos);

            if (pos < 1 || pos > n) {
                printf("Invalid position!\n");
            } else {
             
                for (i = pos - 1; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Element deleted successfully!\n");
            }
            break;

        case 4:
            if (n == 0) {
                printf("Array is empty!\n");
            } else {
                printf("Array elements: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
            }
            break;

        case 5:
            printf("Exiting program... Goodbye!\n");
            return 0;

        default:
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

