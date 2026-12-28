
#include <stdio.h>
#define SIZE 5

int main() {
    int queue[SIZE], front = 0, rear = -1;
    int n, value;

    printf("Enter number of initial elements: ");
    scanf("%d", &n);

    if (n < 0 || n >= SIZE) {
        printf("Invalid number of elements!\n");
        return 0;
    }

    printf("Enter queue elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &queue[++rear]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &value);

    if (rear == SIZE - 1) {
        printf("Queue Overflow!\n");
    } else {
        queue[++rear] = value;
        printf("%d inserted successfully.\n", value);
    }

    printf("Queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);

    printf("\n");
    return 0;
}
