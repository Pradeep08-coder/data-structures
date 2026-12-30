#include <stdio.h>

int main(void) {
    int a[100], n, key, low = 0, high, pos, i;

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
    high = n - 1;

    while (low <= high && key >= a[low] && key <= a[high]) {
        if (a[low] == a[high]) {
            if (a[low] == key)
                printf("Element found at position %d.\n", low + 1);
            else
                printf("Element not found.\n");
            return 0;
        }

        pos = low + (int)(((double)(key - a[low]) * (high - low)) /
                          (a[high] - a[low]));

        if (a[pos] == key) {
            printf("Element found at position %d.\n", pos + 1);
            return 0;
        } else if (a[pos] < key) {
            low = pos + 1;
        } else {
            high = pos - 1;
        }
    }

    printf("Element not found.\n");
    return 0;
}
