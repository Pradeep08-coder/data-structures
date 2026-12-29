#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int array[], int size, int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < size && array[left] > array[largest]) {
        largest = left;
    }
    if (right < size && array[right] > array[largest]) {
        largest = right;
    }

    if (largest != index) {
        swap(&array[index], &array[largest]);
        heapify(array, size, largest);
    }
}

int main(void) {
    int array[] = {4, 10, 3, 5, 1, 8};
    int size = sizeof(array) / sizeof(array[0]);

    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(array, size, i);
    }

    printf("Max heap: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 0;
}