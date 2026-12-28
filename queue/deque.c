
#include <stdio.h>
#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

int isFull() {
    return (front == 0 && rear == SIZE - 1) ||
           (front == rear + 1);
}

int isEmpty() {
    return front == -1;
}

void insertFront(int value) {
    if (isFull()) {
        printf("Deque Overflow!\n");
        return;
    }

    if (isEmpty())
        front = rear = 0;
    else if (front == 0)
        front = SIZE - 1;
    else
        front--;

    deque[front] = value;
    printf("%d inserted at front.\n", value);
}

void insertRear(int value) {
    if (isFull()) {
        printf("Deque Overflow!\n");
        return;
    }

    if (isEmpty())
        front = rear = 0;
    else if (rear == SIZE - 1)
        rear = 0;
    else
        rear++;

    deque[rear] = value;
    printf("%d inserted at rear.\n", value);
}

void deleteFront() {
    if (isEmpty()) {
        printf("Deque Underflow!\n");
        return;
    }

    printf("Deleted: %d\n", deque[front]);

    if (front == rear)
        front = rear = -1;
    else if (front == SIZE - 1)
        front = 0;
    else
        front++;
}

void deleteRear() {
    if (isEmpty()) {
        printf("Deque Underflow!\n");
        return;
    }

    printf("Deleted: %d\n", deque[rear]);

    if (front == rear)
        front = rear = -1;
    else if (rear == 0)
        rear = SIZE - 1;
    else
        rear--;
}

void display() {
    if (isEmpty()) {
        printf("Deque is empty.\n");
        return;
    }

    printf("Deque elements: ");
    int i = front;

    while (1) {
        printf("%d ", deque[i]);

        if (i == rear)
            break;

        i = (i + 1) % SIZE;
    }

    printf("\n");
}

int main() {
    int choice, value;

    do {
        printf("\n--- Double Ended Queue ---\n");
        printf("1. Insert Front\n2. Insert Rear\n");
        printf("3. Delete Front\n4. Delete Rear\n");
        printf("5. Display\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertFront(value);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertRear(value);
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
