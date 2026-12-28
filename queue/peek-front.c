
#include <stdio.h>
#define SIZE 5

int main() {
    int queue[SIZE];
    int n;

    printf("Enter number of queue elements: ");
    scanf("%d", &n);

    if (n < 0 || n > SIZE) {
        printf("Invalid number of elements!\n");
        return 0;
    }

    if (n == 0) {
        printf("Queue is empty. No front element.\n");
        return 0;
    }

    printf("Enter queue elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &queue[i]);

    printf("Front element: %d\n", queue[0]);

    return 0;
}
