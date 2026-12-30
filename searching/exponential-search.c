#include <stdio.h>

int binarySearch(int a[], int low, int high, int key) {
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] == key)
            return mid;
        if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main(void) {
    int a[100], n, key, bound = 1, result, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    if (a[0] == key) {
        printf("Element found at position 1.\n");
        return 0;
    }

    while (bound < n && a[bound] < key)
        bound *= 2;

    result = binarySearch(a, bound / 2,
                          (bound < n) ? bound : n - 1, key);

    if (result != -1)
        printf("Element found at position %d.\n", result + 1);
    else
        printf("Element not found.\n");

    return 0;
}
