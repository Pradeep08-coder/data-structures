
#include <stdio.h>
#define SIZE 5

struct Item {
    int data;
    int priority;
};

struct Item queue[SIZE];
int count = 0;

void enqueue(int value, int priority) {
    if (count == SIZE) {
        printf("Priority Queue Overflow!\n");
        return;
    }

    int i = count - 1;

    while (i >= 0 && queue[i].priority > priority) {
        queue[i + 1] = queue[i];
        i--;
    }

    queue[i + 1].data = value;
    queue[i + 1].priority = priority;
    count++;

    printf("%d inserted with priority %d.\n", value, priority);
}

void dequeue() {
    if (count == 0) {
        printf("Priority Queue Underflow!\n");
        return;
    }

    printf("Deleted element: %d\n", queue[0].data);

    for (int i = 0; i < count - 1; i++)
        queue[i] = queue[i + 1];

    count--;
}

void display() {
    if (count == 0) {
        printf("Priority Queue is empty.\n");
        return;
    }

    printf("Value\tPriority\n");

    for (int i = 0; i < count; i++)
        printf("%d\t%d\n", queue[i].data, queue[i].priority);
}

int main() {
    int choice, value, priority;

    do {
        printf("\n--- Priority Queue ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                printf("Enter priority (smaller = higher): ");
                scanf("%d", &priority);
                enqueue(value, priority);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
