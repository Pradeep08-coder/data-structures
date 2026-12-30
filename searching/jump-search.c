#include <stdio.h>
#include <math.h>

int main(void) {
    int a[100], n, key, step = 1, start = 0, end, i;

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

    while (step * step < n)
        step++;

    end = step;
    while (start < n && a[(end < n ? end : n) - 1] < key) {
        start = end;
        end += step;
        if (start >= n) {
            printf("Element not found.\n");
            return 0;
        }
    }

    for (i = start; i < end && i < n; i++) {
        if (a[i] == key) {
            printf("Element found at position %d.\n", i + 1);
            return 0;
        }
        if (a[i] > key)
            break;
    }

    printf("Element not found.\n");
    return 0;
}
