
#include <stdio.h>
#define SIZE 5

int main() {
    int queue[SIZE], front = 0, rear;
    int n;

    printf("Enter number of queue elements: ");
    scanf("%d", &n);

    if (n < 0 || n > SIZE) {
        printf("Invalid number of elements!\n");
        return 0;
    }

    rear = n - 1;

    if (n > 0) {
        printf("Enter queue elements:\n");
        for (int i = 0; i < n; i++)
            scanf("%d", &queue[i]);
    }

    if (n == 0) {
        printf("Queue Underflow! Queue is empty.\n");
        return 0;
    }

    printf("Deleted element: %d\n", queue[front]);
    front++;

    if (front > rear) {
        printf("Queue is now empty.\n");
    } else {
        printf("Remaining queue elements: ");
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }

    return 0;
}
