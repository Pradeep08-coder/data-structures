#include <stdio.h>

int main(void) {
    int a[100], n, key, fib2 = 0, fib1 = 1, fib = 1;
    int offset = -1, i, index;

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

    while (fib < n) {
        fib2 = fib1;
        fib1 = fib;
        fib = fib1 + fib2;
    }

    while (fib > 1) {
        index = offset + fib2;
        if (index >= n)
            index = n - 1;

        if (a[index] < key) {
            fib = fib1;
            fib1 = fib2;
            fib2 = fib - fib1;
            offset = index;
        } else if (a[index] > key) {
            fib = fib2;
            fib1 -= fib2;
            fib2 = fib - fib1;
        } else {
            printf("Element found at position %d.\n", index + 1);
            return 0;
        }
    }

    if (fib1 && offset + 1 < n && a[offset + 1] == key)
        printf("Element found at position %d.\n", offset + 2);
    else
        printf("Element not found.\n");

    return 0;
}
